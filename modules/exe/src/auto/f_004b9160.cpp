// c5d-cflags: -/EHsc -/GL
// std::vector<bool>::erase of a range (VC9 <vector>).
#include <vector>
typedef std::vector<bool> Flags_004b9440;
typedef std::_Vb_const_iterator<unsigned int, int, Flags_004b9440> ConstIter_004b9160;
typedef std::_Vb_iterator<unsigned int, int, Flags_004b9440> Iter_004b9160;
// src: LIB [0x004b9090]
template <> void Flags_004b9440::_Trim(size_type);
namespace std
{
// src: LIB [0x004b8d80]
template <> Iter_004b9160 _Copy_opt(Iter_004b9160, Iter_004b9160, Iter_004b9160, random_access_iterator_tag,
                                    _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
}
// src: LIB [0x004b9160]
template Flags_004b9440::iterator Flags_004b9440::erase(const_iterator, const_iterator);
