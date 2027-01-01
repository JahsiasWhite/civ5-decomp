// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (51 of them). Its 8-byte aligned local gives this function
// the original's stack slot. #pragma comment keeps the ordinary calling convention of the vector's three functions: the original
// has other callers of them. PushBack is here because the linker must see how it uses the stack.
// Gives back one reference to an object of a pool, and returns how many are left. When none is left, the object's number
// goes onto the list of the free ones for the pool's current list.
#include <new>
#include <windows.h>

// A FireWorks FStaticVector (FFastVector.h) with room for 64 four-byte elements inside it, as in f_0045a290.cpp.
// src: GUESS (confidence: low)
class LocalVector_0045a290
{
public:
    // src: SDK [0x0045a370]
    unsigned int PushBack_0045a370(const int& kElement);
    // src: GUESS (confidence: low) [0x0045a2e0]
    void GrowSize(unsigned int uiFit);

    int* m_pData;               // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiSize;      // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiCapacity;  // +0x08, src: GUESS (confidence: medium)
    int m_aiLocal[64];          // +0x0c, src: GUESS (confidence: medium)
    bool m_bIsResized;          // +0x10c, src: GUESS (confidence: medium)
};

// Holds a spin lock for as long as it lives.
// src: GUESS (confidence: low)
class SpinLock_0045a3b0
{
public:
    SpinLock_0045a3b0(volatile long* plLock) : m_plLock(plLock)
    {
        while (InterlockedCompareExchange(m_plLock, 1, 0) == 1)
            ;
    }
    ~SpinLock_0045a3b0() { *m_plLock = 0; }

private:
    volatile long* m_plLock;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RefPool_0045a3b0
{
public:
    // src: GUESS (confidence: low)
    inline int AddRefs(int iObject, int iCount)
    {
        m_aiRefs[iObject] += iCount;
        return m_aiRefs[iObject];
    }
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iObject);

private:
    volatile long m_lLock;               // src: GUESS (confidence: low)
    int m_ai04[16];                      // src: GUESS (confidence: low)
    int m_aiRefs[0x1800];                // +0x44, src: GUESS (confidence: low)
    int m_iCurrent;                      // +0x6044, src: GUESS (confidence: low)
    LocalVector_0045a290 m_akFree[1];    // +0x6048, src: GUESS (confidence: low)
};

unsigned int LocalVector_0045a290::PushBack_0045a370(const int& kElement)
{
    m_bIsResized = false;
    if (m_uiSize == m_uiCapacity)
        GrowSize(m_uiCapacity);
    new ((void*)(m_pData + m_uiSize)) int(kElement);
    return m_uiSize++;
}

int RefPool_0045a3b0::Release(int iObject)
{
    const int iIndex = iObject;
    if (!iIndex)
        return 0;
    SpinLock_0045a3b0 kLock(&m_lLock);
    int iRefs = AddRefs(iIndex, -1);
    if (iRefs == 0)
        m_akFree[m_iCurrent].PushBack_0045a370(iObject);
    return iRefs;
}

// src: GUESS (confidence: low)
struct AlignedFrame_0045a3b0
{
    __declspec(align(8)) int m_aiData[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(dllexport) int CallRelease_0045a3b0(RefPool_0045a3b0* pkPool, int iObject, void (*pfnUse)(AlignedFrame_0045a3b0*))
{
    AlignedFrame_0045a3b0 kFrame;
    pfnUse(&kFrame);
    return pkPool->Release(iObject) + kFrame.m_aiData[0];
}
#pragma comment(linker, "/include:?PushBack_0045a370@LocalVector_0045a290@@QAEIABH@Z")
#pragma comment(linker, "/include:?GrowSize@LocalVector_0045a290@@QAEXI@Z")
#pragma comment(linker, "/include:?Alloc@LocalVector_0045a290@@QAEPAHI@Z")
