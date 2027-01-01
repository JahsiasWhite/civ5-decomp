// c5d-cflags: -/EHsc +/Oy- +/GS-   (this area of the exe keeps frame pointers)
// c5d-review: the exported caller only stands in for the real one (0x0040abc0), so the linker picks the calling convention
// and sees that the function is called from an 8-byte aligned frame, which the original's stack layout shows.
// Makes room in the library's vector for the names and versions of mods.
#include <stdlib.h>
#include <string.h>
#include <vector>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete, as its header has it.
// src: GUESS (confidence: low)
__forceinline void FireFree_0040d180(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The name of a mod and its version.
// src: GUESS (confidence: medium)
struct ModId_0040dbf0
{
    // src: GUESS (confidence: medium) [0x0040a9e0]
    ModId_0040dbf0(const ModId_0040dbf0& o)
    {
        strncpy(m_szName, o.m_szName, 0x40);
        m_iVersion = o.m_iVersion;
    }

    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
typedef std::vector<ModId_0040dbf0> Vector_0040d180;
// src: LIB
template <> inline void std::allocator<ModId_0040dbf0>::deallocate(pointer pkBlock, size_type)
{
    FireFree_0040d180(pkBlock);
}
// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x0040e3f0]
template <> ModId_0040dbf0* std::_Allocate<ModId_0040dbf0>(size_t, ModId_0040dbf0*);
// src: LIB [0x00415aa0]
template <> void Vector_0040d180::_Xlen();

// src: LIB [0x0040d180]
template void Vector_0040d180::reserve(size_type);

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void Caller_0040d180(Vector_0040d180* pkVector, unsigned int uiCount, void** ppkOut)
{
    __declspec(align(8)) Vector_0040d180* apkVectors[2];
    apkVectors[0] = pkVector;
    pkVector->reserve(uiCount);
    ppkOut[0] = apkVectors[0];
    ppkOut[1] = apkVectors;
}
