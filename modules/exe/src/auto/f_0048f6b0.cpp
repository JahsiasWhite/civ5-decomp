// c5d-cflags: -/EHsc
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class Rk_0048f860
{
public:
    // src: GUESS (confidence: low)
    virtual void V00(); virtual void V01(); virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03(); virtual void V04(); virtual void V05();
    // src: GUESS (confidence: low)
    virtual float GetRank();
};

// src: GUESS (confidence: low)
struct RkLs_0048f860
{
    // src: GUESS (confidence: low)
    bool operator()(Rk_0048f860* a, Rk_0048f860* b) const { return a->GetRank() < b->GetRank(); }
};

// src: LIB
typedef std::vector<Rk_0048f860*>::iterator RkIt_0048f860;

// The insertion sort is the only caller. Local linkage lets LTCG choose the iterator return convention.
// src: GUESS (confidence: high) [0x0048f970]
static __declspec(noinline) RkIt_0048f860 CopyBackward_0048f970(
    RkIt_0048f860 first, RkIt_0048f860 last, RkIt_0048f860 dest, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    while (first != last)
        *--dest = *--last;
    return dest;
}

// src: LIB
template <> inline RkIt_0048f860 std::_Copy_backward_opt<RkIt_0048f860, RkIt_0048f860, std::random_access_iterator_tag>(
    RkIt_0048f860 first, RkIt_0048f860 last, RkIt_0048f860 dest, std::random_access_iterator_tag category,
    std::_Nonscalar_ptr_iterator_tag kind, std::_Range_checked_iterator_tag checked)
{
    return CopyBackward_0048f970(first, last, dest, category, kind, checked);
}

// src: LIB [0x0048f6b0]
template void std::_Insertion_sort1<RkIt_0048f860, RkLs_0048f860, Rk_0048f860*>(
    RkIt_0048f860, RkIt_0048f860, RkLs_0048f860, Rk_0048f860**);
