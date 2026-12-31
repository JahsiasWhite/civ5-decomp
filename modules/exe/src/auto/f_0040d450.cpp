// c5d-cflags: -/EHsc +/Oy-   (this area of the exe keeps frame pointers)
// c5d-review: the exported caller only stands in for the real ones (0x0040abc0 and others), so the linker sees that the
// function is called from an 8-byte aligned frame, which the original's stack layout shows.
// Makes room in a vector of four-byte items.
#include <stdlib.h>
#include <vector>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete, as its header has it.
// src: GUESS (confidence: low)
__forceinline void FireFree_0040d450(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
struct E_0040d450
{
    unsigned char m_aData[0x4];  // src: GUESS (confidence: low)
};
typedef std::vector<E_0040d450> Vector_0040d450;
// src: LIB
template <> inline void std::allocator<E_0040d450>::deallocate(pointer pkBlock, size_type)
{
    FireFree_0040d450(pkBlock);
}
// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x0040e4d0]
template <> E_0040d450* std::_Allocate<E_0040d450>(size_t, E_0040d450*);
// src: LIB [0x00415aa0]
template <> void Vector_0040d450::_Xlen();
// src: LIB [0x0040e3c0]
template <> template <> E_0040d450* Vector_0040d450::_Umove<Vector_0040d450::iterator>(iterator, iterator, E_0040d450*);

// src: LIB [0x0040d450]
template void Vector_0040d450::reserve(size_type);

// src: GUESS (confidence: low)
typedef void (Vector_0040d450::*Reserve_0040d450)(Vector_0040d450::size_type);
// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_0040d450(Vector_0040d450* pkVector, unsigned int uiCount, void** ppkOut, Reserve_0040d450* ppfnOut)
{
    __declspec(align(8)) Vector_0040d450* apkVectors[2];
    apkVectors[0] = pkVector;
    pkVector->reserve(uiCount);
    ppkOut[0] = apkVectors[0];
    ppkOut[1] = apkVectors;
    *ppfnOut = &Vector_0040d450::reserve;  // called from elsewhere too, so it keeps the usual calling convention
}
