// c5d-cflags: -/EHsc +/Oy-   (this area of the exe keeps frame pointers)
// std::_Allocate for 4-byte elements (VC9 <xmemory>): raw storage for count elements, raising bad_alloc
// when the size would overflow.
#include <memory>

// src: GUESS (confidence: low)
struct Elem_0040e4d0
{
    unsigned char m_aData[0x4];   // src: GUESS (confidence: low)
};

// src: LIB [0x0040e4d0]
template Elem_0040e4d0* std::_Allocate<Elem_0040e4d0>(size_t, Elem_0040e4d0*);
