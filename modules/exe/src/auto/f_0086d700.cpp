// c5d-cflags: -/arch:SSE2 -/GL
// std::_Random_shuffle over 4-byte values: the body of std::random_shuffle, which swaps each
// element with a random earlier one (or itself) using rand().
#include <algorithm>

// src: LIB
template void std::_Random_shuffle<int*, int>(int*, int*, int*);
