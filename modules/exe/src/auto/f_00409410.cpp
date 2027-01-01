// c5d-cflags: -/EHsc +/Oy- +/GS-
// c5d-review: the exported caller only stands in for the real one (0x004086b0), so the linker picks the calling convention.
// std::tr1::unordered_map::operator[] with string keys: the value for a key, which is added with a null value if it isn't there.
// The same map as in f_00409890.cpp.
// c5d-review: the map's element and traits are classes of our own, and its lower_bound is declared as a __stdcall function: the
// library's names for them are too long for the assembler when the function has no body in the link.
// c5d-review: noalias on that look-up: the original's whole-program build saw its body and knew that it doesn't keep its result's address.
#include <string>
#include <unordered_map>

// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_0040a510
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};
// The function to call. The name is that of f_004086f0.cpp, which has the library's functions for the buckets.
// src: GUESS (confidence: low)
class BucketAction_004086f0;
// An element of the map: what std::pair<const std::string, BucketAction_004086f0*> is in the original. This class and the next one
// only keep the names of the library's functions short enough for the assembler.
// src: GUESS (confidence: low)
struct Item_00409890
{
    // src: LIB
    Item_00409890(const std::string& strKey, BucketAction_004086f0* pkAction) : first(strKey), second(pkAction) {}
    const std::string first;        // src: LIB
    BucketAction_004086f0* second;  // src: LIB
};
// What the library's hash table has to know about the map, as std::tr1::_Umap_traits tells it.
// src: GUESS (confidence: low)
class Traits_00409890 : public std::_Container_base
{
public:
    typedef std::string key_type;  // src: LIB
    typedef Item_00409890 value_type;  // src: LIB
    typedef stdext::_Hash_compare<std::string, StringHash_0040a510, std::equal_to<std::string> > key_compare;  // src: LIB
    typedef std::allocator<Item_00409890> allocator_type;  // src: LIB
    typedef allocator_type::pointer _ITptr;     // src: LIB
    typedef allocator_type::reference _IReft;   // src: LIB
    enum { _Multi = false };  // src: LIB
    // src: LIB
    class value_compare;
    // src: LIB
    Traits_00409890() : comp() {}
    // src: LIB
    Traits_00409890(const key_compare& kCompare) : comp(kCompare) {}
    // src: LIB
    static const std::string& _Kfn(const Item_00409890& kEntry) { return kEntry.first; }
    key_compare comp;  // src: LIB
};
// src: LIB
typedef stdext::_Hash<Traits_00409890> Hash_00409890;
// Built in f_00409890.cpp, so this is only declared here.
// src: LIB [0x00409890]
template <>
Hash_00409890::_Pairib Hash_00409890::_Insert(const value_type& kValue, iterator itWhere);
// The map itself, with the library's lower_bound, which f_004096f0.cpp has: gives the element with a key, or the end.
// src: GUESS (confidence: low)
class Map_00409890 : public Hash_00409890
{
public:
    // src: LIB [0x004096f0]
    __declspec(noalias) iterator __stdcall FindItem(const std::string& strKey);
};

// src: GUESS (confidence: low)
class Map_00409410 : public Map_00409890
{
public:
    // src: LIB (the map's operator[]) [0x00409410]
    BucketAction_004086f0*& operator[](const std::string& strKey);
};
BucketAction_004086f0*& Map_00409410::operator[](const std::string& strKey)
{
    iterator itWhere = FindItem(strKey);
    if (itWhere == end())
        itWhere = insert(value_type(strKey, 0)).first;
    return itWhere->second;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallIndex_00409410(Map_00409410* pkMap, const std::string* pstrKey, BucketAction_004086f0* pkAction)
{
    (*pkMap)[*pstrKey] = pkAction;
}
