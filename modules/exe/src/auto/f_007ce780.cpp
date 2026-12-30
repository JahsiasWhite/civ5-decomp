// c5d-cflags: -/EHsc -/GL
// std::vector<unsigned char>::resize, emitted on its own.
#include <vector>
// src: LIB [0x0044a7c0]
template <> void std::vector<unsigned char>::_Insert_n(const_iterator, size_type, const unsigned char&);
// src: LIB [0x007ce780]
template void std::vector<unsigned char>::resize(size_type, unsigned char);
