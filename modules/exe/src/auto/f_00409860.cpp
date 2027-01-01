// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x0040cca0 and others). It gives the linker a caller with an
// 8-byte aligned frame, which the original's stack layout shows.
// Destructor of the library's list, here of mods: removes every element, then gives the head node back to the small-block
// pools or the system.
#include <stdlib.h>
#include <list>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The name of a mod and its version.
// src: GUESS (confidence: medium)
struct ModId_00409860
{
    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
// src: LIB
typedef std::list<ModId_00409860> ModList_00409860;
// A node of the list, which the library keeps to itself.
// src: GUESS (confidence: low)
struct ListNode_00409860 : public std::_List_nod<ModId_00409860, std::allocator<ModId_00409860> >
{
    // src: LIB
    typedef std::_List_nod<ModId_00409860, std::allocator<ModId_00409860> >::_Node Type;
};
// src: LIB
template <>
__forceinline void std::allocator<ListNode_00409860::Type>::deallocate(ListNode_00409860::Type* pkBlock, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        free(pkBlock);
}
// Defined elsewhere in the game.
// src: LIB [0x00409a60]
template <> void ModList_00409860::clear();
// src: LIB [0x00409860]
template ModList_00409860::~list();

// src: GUESS (confidence: low)
void UseCookie_00409860(unsigned int* puiCookie);
// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_00409860(ModList_00409860* pkList, unsigned int uiValue)
{
    __declspec(align(8)) unsigned int auiCookie[2];
    auiCookie[0] = uiValue;
    auiCookie[1] = 0;
    UseCookie_00409860(auiCookie);
    pkList->~ModList_00409860();
}
