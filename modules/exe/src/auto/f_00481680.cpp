// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps the pool's own functions. That way the map's and the vector's code is only reached
// by calls and takes its arguments in registers, as in the original.
// A pool of texts by their hash: every text is kept once, in blocks that are given back all at once.
#include "FSmallObjectFree_0045dc20.h"
#include <algorithm>
#include <malloc.h>
#include <stdexcept>
#include <stdlib.h>
#include <string.h>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_00481680
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00481680(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00481680();
    virtual const char* what() const;
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RangeError_00481680
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_00481680(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_00481680();
    virtual const char* what() const;
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
}  // namespace std
#include <functional>
#include <memory>
#define length_error LengthError_00481680
#define out_of_range RangeError_00481680
#include <vector>
#include <xtree>
#undef length_error
#undef out_of_range
#include <map>

// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// Room for some elements: the small-block allocator is tried first, then the CRT.
// src: GUESS (confidence: low)
template <typename T> T* AllocateArray_00481680(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (!pBlock)
        pBlock = _aligned_malloc(uiSize, __alignof(T));
    return (T*)pBlock;
}

// src: GUESS (confidence: low)
template <typename T>
class Allocator_00481680 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00481680<U> other; };
    // src: LIB
    Allocator_00481680() {}
    // src: LIB
    template <typename U> Allocator_00481680(const Allocator_00481680<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount)
    {
        const size_t uiSize = uiCount * sizeof(T);
        void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
        if (pBlock)
            return (T*)pBlock;
        return (T*)_aligned_malloc(uiSize, __alignof(T));
    }
    // src: GUESS (confidence: low)
    void deallocate(T* pkBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pkBlock))
            _aligned_free(pkBlock);
    }
};

// src: LIB [0x00475740]
template <> void std::vector<char*, Allocator_00481680<char*> >::_Xlen();

// The room for pointers comes from a function of its own.
// src: GUESS (confidence: low)
template <> inline char** Allocator_00481680<char*>::allocate(size_t uiCount)
{
    return AllocateArray_00481680<char*>(uiCount);
}

typedef std::map<unsigned int, char*, std::less<unsigned int>,
                 Allocator_00481680<std::pair<const unsigned int, char*> > >
    Texts_00481680;

typedef std::_Tree<std::_Tmap_traits<unsigned int, char*, std::less<unsigned int>,
                                     Allocator_00481680<std::pair<const unsigned int, char*> >, false> >
    Tree_00481680;
// Only to get at the type of the nodes.
// src: GUESS (confidence: low)
struct Nodes_00481680 : public Tree_00481680
{
    typedef _Node Node;
};
// Frees a node; with the game's operator delete in place, as in the original.
// src: GUESS (confidence: low)
template <> __forceinline void Allocator_00481680<Nodes_00481680::Node>::deallocate(Nodes_00481680::Node* pkNode,
        size_t)
{
    if (!TryFreeForced_0045dc20(pkNode))
        _aligned_free(pkNode);
}
// The last step of the destructor, which calls the operator delete instead.
// src: GUESS (confidence: low)
template <> __forceinline void Tree_00481680::_Tidy()
{
    erase(begin(), end());
    void* const pkHead = _Myhead;
    if (!TryFreeSmallObject_0045dc20(pkHead))
        _aligned_free(pkHead);
    _Myhead = 0;
    _Mysize = 0;
}

// FireWorks' temporary heap (FTempHeap.h); declared here with only what this file needs.
// src: SDK
class TempHeap
{
public:
    // src: SDK
    class HeapLock
    {
    public:
        // src: SDK
        class WriteLock_Infinite
        {
        public:
            // src: SDK [0x00481490]
            WriteLock_Infinite(volatile LONG& uiLockRef);
            // src: SDK
            ~WriteLock_Infinite() { m_uiLock = 0; }

            volatile LONG& m_uiLock;  // src: SDK
        };
        // src: SDK
        class ReadLock_Infinite
        {
        public:
            // src: SDK [0x004814d0]
            ReadLock_Infinite(volatile LONG& uiLockRef);
            // src: SDK
            ~ReadLock_Infinite() { InterlockedDecrement(&m_uiLock); }

            volatile LONG& m_uiLock;  // src: SDK
        };
        __declspec(align(16)) volatile LONG m_uiLock;  // src: SDK
    };
};

// src: GUESS (confidence: medium) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);

// src: GUESS (confidence: medium)
__forceinline char* AllocateChars_00481680(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return (char*)pBlock;
}

// Gives back one block of texts.
// src: GUESS (confidence: low)
struct FreeChars_00481680
{
    // src: GUESS (confidence: low)
    void operator()(char* pcBlock) const
    {
        if (!TryFreeForced_0045dc20(pcBlock))
            free(pcBlock);
    }
};

// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481560]
    ~StringPool_00481740() { Clear(); }
    // src: GUESS (confidence: low) [0x00481680]
    void* Add(const char* text);

protected:
    // src: GUESS (confidence: low) [0x004815d0]
    void Clear();
    // src: GUESS (confidence: low) [0x00481840]
    char* __stdcall Allocate(unsigned int uiSize);

    TempHeap::HeapLock m_kLock;  // +0x00, src: GUESS (confidence: medium)
    Texts_00481680 m_kTexts;                                      // +0x10, src: GUESS (confidence: medium)
    std::vector<char*, Allocator_00481680<char*> > m_kBlocks;     // +0x1c, src: GUESS (confidence: medium)
    unsigned int m_uiUsed;                                        // +0x2c, src: GUESS (confidence: medium)
    unsigned int m_uiBlockSize;                                   // +0x30, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class Names_0064ab90 : public StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481750]
    void Add(unsigned int uiHash, const char* szText);
};
// src: GUESS (confidence: low)
class Map_004fc6b0 : public StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    const char* Find(int iKey);
};

void* StringPool_00481740::Add(const char* text)
{
    if (!text)
        return 0;
    TempHeap::HeapLock::WriteLock_Infinite kLock(m_kLock.m_uiLock);
    unsigned int uiHash = StringCrc_00481440(text);
    Texts_00481680::iterator kFound = m_kTexts.find(uiHash);
    if (kFound != m_kTexts.end())
        return (void*)uiHash;
    char* pcText = Allocate(strlen(text) + 1);
    strcpy(pcText, text);
    m_kTexts[uiHash] = pcText;
    return (void*)uiHash;
}

void Names_0064ab90::Add(unsigned int uiHash, const char* szText)
{
    if (!szText)
        return;
    TempHeap::HeapLock::WriteLock_Infinite kLock(m_kLock.m_uiLock);
    Texts_00481680::iterator kFound = m_kTexts.find(uiHash);
    if (kFound != m_kTexts.end())
        return;
    char* pcText = Allocate(strlen(szText) + 1);
    strcpy(pcText, szText);
    m_kTexts[uiHash] = pcText;
}

const char* Map_004fc6b0::Find(int iKey)
{
    TempHeap::HeapLock::ReadLock_Infinite kLock(m_kLock.m_uiLock);
    const char* szText = 0;
    Texts_00481680::iterator kFound = m_kTexts.find(*(const unsigned int*)&iKey);
    if (kFound != m_kTexts.end())
        szText = kFound->second;
    return szText;
}

char* __stdcall StringPool_00481740::Allocate(unsigned int uiSize)
{
    if (m_uiUsed + uiSize >= m_uiBlockSize || m_kBlocks.empty())
    {
        m_kBlocks.push_back(AllocateChars_00481680(m_uiBlockSize));
        m_uiUsed = 0;
    }
    char* pcText = m_kBlocks.back() + m_uiUsed;
    m_uiUsed += uiSize;
    return pcText;
}

void StringPool_00481740::Clear()
{
    TempHeap::HeapLock::WriteLock_Infinite kLock(m_kLock.m_uiLock);
    FreeChars_00481680 kFree;
    std::for_each(m_kBlocks.begin(), m_kBlocks.end(), kFree);
    m_kTexts.clear();
    m_kBlocks.clear();
    m_uiUsed = 0;
}

// Makes the compiler emit the destructor, which other files call.
// src: GUESS (confidence: low)
void DestroyPool_00481680(StringPool_00481740* pkPool)
{
    pkPool->~StringPool_00481740();
}

// Kept for the callers in other files.
#pragma comment(linker, "/include:?Add@StringPool_00481740@@QAEPAXPBD@Z")
#pragma comment(linker, "/include:?Add@Names_0064ab90@@QAEXIPBD@Z")
#pragma comment(linker, "/include:?Find@Map_004fc6b0@@QAEPBDH@Z")
#pragma comment(linker, "/include:??1StringPool_00481740@@QAE@XZ")
