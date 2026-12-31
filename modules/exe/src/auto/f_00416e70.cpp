// c5d-cflags: -/EHsc +/Oy-
// c5d-review: __declspec(noinline) stands for the original's inlining choice, and a stand-in caller with an 8-byte aligned
// frame for its real callers; it makes the compiler align the exception object here.
// The library's _Allocate (VC9 <xmemory>) for 0x20-byte elements: room for a number of them, raising bad_alloc when the
// size would overflow.
#include <new>

// src: GUESS (confidence: low)
struct Elem_00416e70
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x20];
};

// src: LIB [0x00416e70]
template <class T>
__declspec(noinline) T* Allocate_00416e70(size_t nCount, T*)
{
    if (nCount <= 0)
        nCount = 0;
    else if ((size_t)(-1) / nCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(nCount * sizeof(T));
}

// src: GUESS (confidence: low)
struct Aligned_00416e70
{
    // src: GUESS (confidence: low)
    Aligned_00416e70(size_t& nCount);
    __declspec(align(8)) char m_ac00[16];  // src: GUESS (confidence: low)
};
__declspec(dllexport) Elem_00416e70* CallAllocate_00416e70()
{
    size_t nCount;
    Aligned_00416e70 kFrame(nCount);
    return Allocate_00416e70(nCount, (Elem_00416e70*)0);
}
