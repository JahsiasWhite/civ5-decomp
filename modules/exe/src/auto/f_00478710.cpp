// c5d-cflags: -/EHsc
// c5d-review: a stand-in caller with an 8-byte aligned frame, as the original's callers have; it makes the compiler align
// the exception object here.
// std::_Allocate for 0x4-byte elements (VC9 <xmemory>): raw storage for count elements,
// raising bad_alloc when the size would overflow.

#include <memory>

// src: GUESS (confidence: low)
struct Elem_00478710
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x4];
};

// src: LIB [0x00478710]
template Elem_00478710* std::_Allocate<Elem_00478710>(size_t, Elem_00478710*);

// src: GUESS (confidence: low)
struct Aligned_00478710
{
    // src: GUESS (confidence: low)
    Aligned_00478710(size_t& nCount);
    __declspec(align(8)) char m_ac00[16];  // src: GUESS (confidence: low)
};
__declspec(dllexport) void CallAllocate_00478710(Elem_00478710** ppkOut)
{
    size_t nCount;
    Aligned_00478710 kFrame(nCount);
    while (nCount--)
        *ppkOut++ = std::_Allocate(nCount, (Elem_00478710*)0);
}
