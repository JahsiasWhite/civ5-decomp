// c5d-cflags: -/EHsc
// std::_Copy_opt for the bits of a std::vector<bool>: copies a range of them one by one to another place.
#include <vector>

typedef std::vector<bool>::iterator BitIter_004b8d80;

// src: LIB [0x004b8d80]
template BitIter_004b8d80 std::_Copy_opt<BitIter_004b8d80, BitIter_004b8d80, std::random_access_iterator_tag>(
    BitIter_004b8d80 kFirst, BitIter_004b8d80 kLast, BitIter_004b8d80 kDest, std::random_access_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
