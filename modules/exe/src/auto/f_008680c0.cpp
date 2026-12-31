// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
#include <algorithm>
#include <vector>

// The sorted entries; a short name of its own, because a longer one doesn't fit here.
// src: GUESS (confidence: low)
class E_008680c0
{
};

// Orders two entries.
// src: GUESS (confidence: low)
struct Ls_008680c0
{
    // src: GUESS (confidence: low)
    bool operator()(E_008680c0* const& pLeft, E_008680c0* const& pRight) const;
};

// The vector's iterator under a short name.
// src: LIB
struct It_008680c0 : public std::vector<E_008680c0*>::iterator
{
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00866d70]
template <> __declspec(noalias) std::pair<It_008680c0, It_008680c0> std::_Unguarded_partition<It_008680c0,
    Ls_008680c0>(It_008680c0, It_008680c0, Ls_008680c0);

// src: LIB [0x00866fe0]
template <> __declspec(noalias) void std::_Insertion_sort1<It_008680c0, Ls_008680c0, E_008680c0*>(It_008680c0,
        It_008680c0, Ls_008680c0, E_008680c0**);

// src: LIB [0x008671d0]
template <> __declspec(noalias) void std::_Make_heap<It_008680c0, int, E_008680c0*, Ls_008680c0>(It_008680c0,
        It_008680c0, Ls_008680c0, int*, E_008680c0**);

// src: LIB [0x00867640]
template <> __declspec(noalias) void std::_Sort_heap<It_008680c0, Ls_008680c0>(It_008680c0, It_008680c0, Ls_008680c0);

// src: LIB [0x008680c0]
template __declspec(noalias) void std::_Sort<It_008680c0, int, Ls_008680c0>(It_008680c0, It_008680c0, int, Ls_008680c0);
