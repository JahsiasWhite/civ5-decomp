// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// std::vector::_Insert_n (insert a count of copies of one value) for 20-byte elements: a number and four decimal numbers.
// The copy and fill helpers are shared with other element types and built in their own files.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Elem_004c8e30
{
    // src: GUESS (confidence: low)
    Elem_004c8e30(const Elem_004c8e30& o) : m_i00(o.m_i00), m_f04(o.m_f04), m_f08(o.m_f08), m_f0c(o.m_f0c),
        m_f10(o.m_f10) {}
    int m_i00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
};
// The blocks go back through the FireWorks free.
// src: LIB
template <> inline void std::allocator<Elem_004c8e30>::deallocate(Elem_004c8e30* pBlock,
                                                                  size_type) { FStringFree(pBlock); }
// Built in other files, so these are only declared here.
// src: LIB [0x006e2ee0]
template <> Elem_004c8e30* std::_Allocate<Elem_004c8e30>(size_t, Elem_004c8e30*);
// src: LIB [0x004da4f0]
template <> void std::vector<Elem_004c8e30>::_Xlen();
// src: LIB [0x006e30a0]
template <> Elem_004c8e30* std::_Uninit_copy<Elem_004c8e30*, Elem_004c8e30*,
    std::allocator<Elem_004c8e30>>(Elem_004c8e30*, Elem_004c8e30*, Elem_004c8e30*, std::allocator<Elem_004c8e30>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x006e32a0]
template <> Elem_004c8e30* std::vector<Elem_004c8e30>::_Ufill(Elem_004c8e30*, size_type, const Elem_004c8e30&);
// src: LIB [0x006b9ce0]
template <> void std::fill<Elem_004c8e30*, Elem_004c8e30>(Elem_004c8e30*, Elem_004c8e30*, const Elem_004c8e30&);
// src: LIB [0x006e3220]
template <> Elem_004c8e30* stdext::_Unchecked_move_backward<Elem_004c8e30*, Elem_004c8e30*>(Elem_004c8e30*,
        Elem_004c8e30*, Elem_004c8e30*);

// src: LIB [0x004c8e30]
template void std::vector<Elem_004c8e30>::_Insert_n(const_iterator, size_type, const Elem_004c8e30&);
