// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: the exported caller only stands in for the real one (the one at 0x0040b17a), so the linker picks the calling convention.
// Lets go of everything in a vector of mod lists: the library's vector::_Tidy with the game's allocator.
#include <vector>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The library's std::list for mods.
// src: LIB
class ModList_0040de90
{
public:
    int m_i00;        // src: LIB
    void* m_pkHead;   // src: LIB
    size_t m_uiSize;  // src: LIB
};
// src: LIB [0x0040e810]
void __cdecl DestroyRange_0040e810(ModList_0040de90* pkFirst, ModList_0040de90* pkLast, std::_Nonscalar_ptr_iterator_tag);

// The library's vector, with its insides open.
// src: LIB
class Vector_0040d740
{
public:
    // src: LIB [0x0040d740]
    __declspec(noinline) void Tidy()
    {
        if (m_pkFirst != 0)
        {
            DestroyRange_0040e810(m_pkFirst, m_pkLast, std::_Ptr_cat(m_pkFirst, m_pkFirst));
            void* pBlock = m_pkFirst;
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }

    int m_i00;                    // src: LIB
    ModList_0040de90* m_pkFirst;  // src: LIB
    ModList_0040de90* m_pkLast;   // src: LIB
    ModList_0040de90* m_pkEnd;    // src: LIB
};

// Stands in for the caller.
// src: GUESS (confidence: low)
__declspec(dllexport) void UseVector_0040d740(void (*pfnUse)(Vector_0040d740*), void* pBlock)
{
    Vector_0040d740 kVector;
    pfnUse(&kVector);
    kVector.Tidy();
    if (pBlock && !TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
