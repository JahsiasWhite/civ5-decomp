// c5d-cflags: -/GL -/EHsc +/GS- +/Oy-
// The copy constructor of a std::list of 0x44-byte elements.
#include <list>

// src: GUESS (confidence: low)
struct ListItem_0040d000
{
    int m_ai00[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<ListItem_0040d000> List_0040d000;
// src: LIB [0x0040e750]
template <> template <>
void List_0040d000::_Insert(const_iterator, const_iterator, const_iterator, std::forward_iterator_tag);
// src: LIB [0x0040d000]
template List_0040d000::list(const List_0040d000&);
