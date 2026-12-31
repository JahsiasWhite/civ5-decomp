// c5d-cflags: -/EHsc -/GL
// Finds a registered object by its number (see f_0048bc80.cpp), with the library's lookup that it uses.
#include <hash_map>

// src: GUESS (confidence: low)
class Item_0048bc80;
// The small-block allocator's version for the library. Nothing here allocates.
// src: GUESS (confidence: medium)
template <typename T>
class Alloc_0048bc80 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Alloc_0048bc80<U> other; };  // src: LIB
    Alloc_0048bc80() {}  // src: LIB
    template <typename U> Alloc_0048bc80(const Alloc_0048bc80<U>&) {}  // src: LIB
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Item_0048bc80*, stdext::hash_compare<int, std::less<int> >,
    Alloc_0048bc80<std::pair<const int, Item_0048bc80*> > >
    ItemMap_0048bc80;
// src: LIB
typedef stdext::_Hash<stdext::_Hmap_traits<int, Item_0048bc80*, stdext::hash_compare<int, std::less<int> >,
    Alloc_0048bc80<std::pair<const int, Item_0048bc80*> >, false> >
    ItemHash_0048bc80;
// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x0048c1b0]
template <> ItemHash_0048bc80::size_type ItemHash_0048bc80::_Hashval(const int& iKey) const;

// src: GUESS (confidence: low)
class Register_0048be90
{
public:
    // src: GUESS (confidence: low) [0x0048be90]
    virtual Item_0048bc80* Find(int iId) const;

    ItemMap_0048bc80 m_kItems;  // src: GUESS (confidence: low)
};

Item_0048bc80* Register_0048be90::Find(int iId) const
{
    ItemMap_0048bc80::const_iterator itItem = m_kItems.find(iId);
    if (itItem != m_kItems.end())
        return itItem->second;
    return 0;
}
