// c5d-cflags: -/EHsc
// c5d-review: a stand-in caller with an 8-byte aligned frame, as the original's callers have; it makes the compiler align
// the exception object here.
// std::_Allocate for 0x1-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_0044b930
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x1];
};

// src: LIB [0x0044b930]
template Elem_0044b930* std::_Allocate<Elem_0044b930>(size_t, Elem_0044b930*);

// src: GUESS (confidence: low)
struct Aligned_0044b930
{
    // src: GUESS (confidence: low)
    Aligned_0044b930(size_t& nCount);
    __declspec(align(8)) char m_ac00[16];  // src: GUESS (confidence: low)
};
__declspec(dllexport) void CallAllocate_0044b930(Elem_0044b930** ppkOut)
{
    size_t nCount;
    Aligned_0044b930 kFrame(nCount);
    while (nCount--)
        *ppkOut++ = std::_Allocate(nCount, (Elem_0044b930*)0);
}
