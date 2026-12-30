// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <algorithm>

// The element of f_00636850.cpp.
// src: GUESS (confidence: low)
struct HeapElem_00636850
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: GUESS (confidence: low)
typedef bool (__cdecl* HeapLess_00637b30)(const HeapElem_00636850&, const HeapElem_00636850&);

// Built in its own file.
// src: LIB [0x00637b30]
extern template void std::_Adjust_heap<HeapElem_00636850*, int, HeapElem_00636850, HeapLess_00637b30>(
    HeapElem_00636850*, int, int, HeapElem_00636850, HeapLess_00637b30);

// The std helper that makes a heap of a range.
// src: LIB [0x00639c20]
template void std::_Make_heap<HeapElem_00636850*, int, HeapElem_00636850, HeapLess_00637b30>(
    HeapElem_00636850*, HeapElem_00636850*, HeapLess_00637b30, int*, HeapElem_00636850*);
