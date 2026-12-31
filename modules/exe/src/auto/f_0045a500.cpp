// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x0045a540), so the linker sees that the function is
// called from an 8-byte aligned frame, which the original's stack layout shows. It also takes the addresses of the two
// functions beneath (0x0045a470, 0x0045a420), so they keep the usual calling convention, as in the original.
// FireWorks FStaticVector::push_back (FFastVector.h) for the vector of f_0045a420.cpp (room for 512
// four-byte elements inside it): grows the store when it is full and adds a copy of the element.
// Returns the index of the new element.
#include <new>

// Declared as in f_0045a470.cpp.
// src: GUESS (confidence: low)
class LocalVector_0045a420
{
public:
    // src: GUESS (confidence: low) [0x0045a420]
    int* Alloc(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x0045a470]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: medium) [0x0045a500]
    unsigned int push_back(const int& iElement);

    // src: GUESS (confidence: low)
    int* m_pData;               // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // +0x08
    // src: GUESS (confidence: low)
    int m_aiLocal[512];         // +0x0c
    // src: GUESS (confidence: low)
    bool m_bIsResized;          // +0x80c
};

unsigned int LocalVector_0045a420::push_back(const int& iElement)
{
    m_bIsResized = false;
    if (m_uiSize == m_uiCapacity)
        GrowSize(m_uiCapacity);
    new (&m_pData[m_uiSize]) int(iElement);
    return m_uiSize++;
}

// src: GUESS (confidence: low)
typedef unsigned int (LocalVector_0045a420::*PushBack_0045a500)(const int&);
// src: GUESS (confidence: low)
typedef void (LocalVector_0045a420::*GrowSize_0045a500)(unsigned int);
// src: GUESS (confidence: low)
typedef int* (LocalVector_0045a420::*Alloc_0045a500)(unsigned int);
// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_0045a500(LocalVector_0045a420* pkVector, const int* piElement, void** ppkOut, PushBack_0045a500* ppfnOut,
    GrowSize_0045a500* ppfnGrowOut, Alloc_0045a500* ppfnAllocOut)
{
    __declspec(align(8)) LocalVector_0045a420* apkVectors[2];
    apkVectors[0] = pkVector;
    pkVector->push_back(*piElement);
    ppkOut[0] = apkVectors[0];
    ppkOut[1] = apkVectors;
    *ppfnOut = &LocalVector_0045a420::push_back;  // called from elsewhere too, so it keeps the usual calling convention
    *ppfnGrowOut = &LocalVector_0045a420::GrowSize;
    *ppfnAllocOut = &LocalVector_0045a420::Alloc;
}
