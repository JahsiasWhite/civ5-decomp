// c5d-cflags: -/GL -/EHsc +/GS- +/Oy-
// Puts a range of another list into a std::list of names with a version: the library's own code.
#include <list>

// src: GUESS (confidence: low)
struct HashedName_007c40b0
{
    char m_acName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<HashedName_007c40b0> List_0040e750;
// src: LIB [0x0040d860]
template <>
void List_0040e750::_Insert(const_iterator, const HashedName_007c40b0&);
// src: LIB [0x0040e750]
template void List_0040e750::_Insert<List_0040e750::const_iterator>(const_iterator, const_iterator, const_iterator,
                                                                    std::forward_iterator_tag);
