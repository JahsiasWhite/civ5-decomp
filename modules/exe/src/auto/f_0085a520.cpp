// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Init (allocate the head node and link it to itself) for a std::set of 8-byte
// elements whose nodes come from FireWorks' FSTL_Tagged_Allocator in pool 36, emitted on its own.
#include "Elem_0085a520.h"

// src: LIB [0x0085a520]
template void std::_Tree<std::_Tset_traits<Elem_0085a520, std::less<Elem_0085a520>,
    FSTL_Tagged_Allocator<Elem_0085a520, 0, 36>, false> >::_Init();
