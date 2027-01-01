// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: #pragma comment keeps the functions, which nothing else calls.
// A socket that keeps what it could not send yet: sends as much as it can, and queues the rest for the next try.
#include <winsock2.h>
#include <string.h>
#include <stdlib.h>
#include <deque>
#include "FSmallObjectAllocator.h"

// FireWorks' operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
inline void* FireMalloc_0042ec10(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}
// Frees a small block; false if the block is not one.
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// src: GUESS (confidence: low)
inline void FireFree_0042ec10(void* p)
{
    if (p && !TryFreeSmallObject_0045dc20(p))
        free(p);
}

// The one that the original calls for the block list of a queue (see f_0048a140.cpp).
// src: GUESS (confidence: low)
struct FileName_0048a140;
// src: GUESS (confidence: low) [0x00489600]
template <typename T> T* AllocateArray_0048a140(size_t uiCount, T*);
// The game's allocator for the library's containers.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_0042ea70 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_0042ea70<U> other; };
    // src: LIB
    Allocator_0042ea70() {}
    // src: LIB
    template <typename U> Allocator_0042ea70(const Allocator_0042ea70<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return (T*)::operator new(uiCount * sizeof(T)); }
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pkBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pkBlock))
            free(pkBlock);
    }
};

// Data that waits to be sent. A copy takes the data over.
// src: GUESS (confidence: low)
struct Packet_0042ecd0
{
    // src: GUESS (confidence: low) [0x0042ecd0]
    Packet_0042ecd0(const char* pData, unsigned int uiSize) : m_pBlock(0), m_pAt(0), m_uiLeft(uiSize)
    {
        m_pAt = m_pBlock = (char*)FireMalloc_0042ec10(uiSize);
        memcpy(m_pBlock, pData, uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline Packet_0042ecd0(const Packet_0042ecd0& kOther)
        : m_pBlock(kOther.m_pBlock), m_pAt(kOther.m_pAt), m_uiLeft(kOther.m_uiLeft)
    {
        kOther.m_pBlock = 0;
        kOther.m_pAt = 0;
        kOther.m_uiLeft = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Packet_0042ecd0()
    {
        if (m_pBlock)
            FireFree_0042ec10(m_pBlock);
    }

    // src: GUESS (confidence: low)
    char* GetData() const { return m_pAt; }
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_uiLeft; }

    mutable char* m_pBlock;          // src: GUESS (confidence: low)
    mutable char* m_pAt;             // src: GUESS (confidence: low)
    mutable unsigned int m_uiLeft;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef std::deque<Packet_0042ecd0, Allocator_0042ea70<Packet_0042ecd0> > Queue_0042ea70;
// src: LIB [0x0042ef70]
template <> void Queue_0042ea70::_Xlen();
template <>
inline Packet_0042ecd0** Allocator_0042ea70<Packet_0042ecd0*>::allocate(size_t uiCount)
{
    return (Packet_0042ecd0**)AllocateArray_0048a140(uiCount, (FileName_0048a140**)0);
}

// src: GUESS (confidence: low)
class Channel_007820c0
{
public:
    // Returns the number of bytes sent.
    // src: GUESS (confidence: low) [0x0042ec10]
    unsigned int Send(const char* pBuffer, unsigned int uiLength);
    // src: GUESS (confidence: low)
    __forceinline void Enqueue(const char* pBuffer, unsigned int uiLength) { m_kQueue.push_back(Packet_0042ecd0(pBuffer, uiLength)); }
    // Sends a buffer and queues what is left of it.
    // src: GUESS (confidence: low) [0x0042ea70]
    unsigned int SendOrQueue(const char* pBuffer, unsigned int uiLength);
    // Sends what is queued; whether nothing is left.
    // src: GUESS (confidence: low) [0x0042eae0]
    bool Flush_0042eae0();
    // src: GUESS (confidence: low)
    bool Draft_0042eae0();
    // Forgets what is queued.
    // src: GUESS (confidence: low) [0x0042ebb0]
    void Clear_0042ebb0();

    char m_pad00[4];
    // src: GUESS (confidence: low)
    SOCKET m_socket;                // +0x04
    char m_pad08[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiTimeoutMs;     // +0x18: 0 = don't wait, 0xffffffff = wait forever
    // src: GUESS (confidence: low)
    Queue_0042ea70 m_kQueue;  // +0x1c
    // src: GUESS (confidence: low)
    unsigned int m_uiSent;          // +0x3c
};

unsigned int Channel_007820c0::Send(const char* pBuffer, unsigned int uiLength)
{
    unsigned int uiSent = 0;
    while (uiSent < uiLength)
    {
        unsigned int uiTimeoutMs = m_uiTimeoutMs;
        if (uiTimeoutMs != 0)
        {
            timeval kTimeout;
            timeval* pTimeout = &kTimeout;
            if (uiTimeoutMs == 0xffffffff)
                pTimeout = NULL;
            else
            {
                kTimeout.tv_usec = (uiTimeoutMs % 1000) * 1000;
                kTimeout.tv_sec = uiTimeoutMs / 1000;
            }

            fd_set kSet;
            FD_ZERO(&kSet);
            FD_SET(m_socket, &kSet);
            if (select(m_socket + 1, NULL, &kSet, NULL, pTimeout) < 1 || !FD_ISSET(m_socket, &kSet))
                break;
        }
        int iResult = send(m_socket, pBuffer + uiSent, uiLength - uiSent, 0);
        if (iResult <= 0)
            break;
        uiSent += iResult;
    }
    return uiSent;
}

unsigned int Channel_007820c0::SendOrQueue(const char* pBuffer, unsigned int uiLength)
{
    if (m_kQueue.empty())
    {
        m_uiSent = Send(pBuffer, uiLength);
        if (m_uiSent < uiLength)
            Enqueue(pBuffer + m_uiSent, uiLength - m_uiSent);
    }
    else
        Enqueue(pBuffer, uiLength);
    return uiLength;
}

bool Channel_007820c0::Draft_0042eae0()
{
    while (!m_kQueue.empty())
    {
        Packet_0042ecd0& kPacket = m_kQueue.front();
        const unsigned int uiSent = Send(kPacket.GetData(), kPacket.GetSize());
        m_uiSent = uiSent;
        if (uiSent < kPacket.m_uiLeft)
        {
            kPacket.m_pAt += uiSent;
            kPacket.m_uiLeft -= uiSent;
            break;
        }
        m_kQueue.pop_front();
    }
    return m_kQueue.empty();
}
#pragma comment(linker, "/include:?Draft_0042eae0@Channel_007820c0@@QAE_NXZ")

void Channel_007820c0::Clear_0042ebb0()
{
    while (!m_kQueue.empty())
        m_kQueue.pop_front();
}
#pragma comment(linker, "/include:?SendOrQueue@Channel_007820c0@@QAEIPBDI@Z")
