// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: the exported caller only stands in for the real one (0x0040b9e0), so the linker picks the calling
// convention and sees a caller with an aligned frame, which the original's stack layout shows.
// The library's list::unique for a list of names: of names that stand next to each other only the first stays.
#include <stdlib.h>
#include <string.h>
#include <list>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The list's room comes from FireWorks' small-block allocator.
// src: GUESS (confidence: low)
template <typename T>
class FastAllocator_0040d0f0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef FastAllocator_0040d0f0<U> other; };
    // src: LIB
    FastAllocator_0040d0f0() {}
    // src: LIB
    template <typename U> FastAllocator_0040d0f0(const FastAllocator_0040d0f0<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            free(pBlock);
    }
};

// The name's key, as in f_0040e340.cpp.
// src: GUESS (confidence: low)
struct NameKey_0040d0f0
{
    // src: GUESS (confidence: low)
    bool operator==(const NameKey_0040d0f0& kOther) const
    {
        return m_iHash == kOther.m_iHash && _strnicmp(m_acText, kOther.m_acText, sizeof(m_acText)) == 0;
    }
    char m_acText[0x40];  // src: GUESS (confidence: low)
    int m_iHash;          // +0x40, src: GUESS (confidence: low)
};
typedef std::list<NameKey_0040d0f0, FastAllocator_0040d0f0<NameKey_0040d0f0> > NameList_0040d0f0;

// src: LIB [0x0040d0f0]
template void NameList_0040d0f0::unique();

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void CallUnique_0040d0f0(NameList_0040d0f0* pkNames, void** ppkOut)
{
    __declspec(align(8)) NameList_0040d0f0* apkLists[2];
    apkLists[0] = pkNames;
    pkNames->unique();
    ppkOut[0] = apkLists[0];
    ppkOut[1] = apkLists;
}
