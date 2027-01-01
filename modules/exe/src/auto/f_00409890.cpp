// c5d-cflags: -/EHsc +/Oy- +/GS-
// c5d-review: the exported caller only stands in for the real ones (0x00409410, 0x00408740), so the linker picks the calling
// convention. Its 8-byte aligned local gives it an aligned frame, which the original callers have too.
// c5d-review: __forceinline on the list's _Incsize, on the buckets' _Insert_n and on the node allocator: they pass the calls on to
// f_00409cc0.cpp, to the insert in f_004086f0.cpp and to the game's operator new and delete.
// c5d-review: the map's element and traits are classes of our own, because the library's names for the original's types are too long for
// the assembler when a function has no body in the link.
// stdext::_Hash::_Insert for std::tr1::unordered_map with string keys: puts an element into the bucket of its key unless the key is
// there already, and gives the map eight times the buckets when it gets too full. Its _Reinsert and the list's
// erase, _Insert and _Splice are here as well, and match too.
#include <stdlib.h>
#include <list>
#include <string>
#include <unordered_map>
#include <vector>

// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_0040a510
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};
// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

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
typedef std::list<Item_00409890, std::allocator<Item_00409890> > List_00409890;
typedef std::vector<List_00409890::iterator, std::allocator<List_00409890::iterator> > Buckets_00409890;
typedef stdext::_Hash<Traits_00409890> Hash_00409890;

// The buckets' _Insert_n, which f_004086f0.cpp has.
// src: LIB [0x00409d30]
// Where to insert: the library's iterator for a vector.
// src: GUESS (confidence: low)
struct Place_00409890
{
    void* m_pkPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BucketsInsert_00409890
{
public:
    // src: LIB [0x00409d30]
    void __stdcall Insert(Place_00409890 kPlace, unsigned int uiCount, const void* pkValue);
};
// src: LIB
template <>
__forceinline void Buckets_00409890::_Insert_n(const_iterator itWhere, size_type uiCount, const value_type& itValue)
{
    Place_00409890 kPlace;
    kPlace.m_pkPlace = itWhere._Myptr;
    ((BucketsInsert_00409890*)this)->Insert(kPlace, uiCount, &itValue);
}

// src: GUESS (confidence: low)
class List_00409cc0
{
public:
    // src: GUESS (confidence: low) [0x00409cc0]
    void _Incsize(unsigned int uiCount);
};
// src: LIB
template <>
__forceinline void List_00409890::_Incsize(size_type uiCount)
{
    ((List_00409cc0*)this)->_Incsize(uiCount);
}
// The game's operator new, under a name of this file's own.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* FireNew_00409890(size_t uiSize);
// A node of the list, which the library keeps to itself.
// src: GUESS (confidence: low)
struct ListNode_00409890 : public std::_List_nod<Item_00409890, std::allocator<Item_00409890> >
{
    // src: LIB
    typedef std::_List_nod<Item_00409890, std::allocator<Item_00409890> >::_Node Type;
};
// src: LIB
template <>
__forceinline ListNode_00409890::Type* std::allocator<ListNode_00409890::Type>::allocate(size_type uiCount)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(ListNode_00409890::Type))
        return 0;
    return (ListNode_00409890::Type*)FireNew_00409890(uiCount * sizeof(ListNode_00409890::Type));
}
// src: LIB
template <>
__forceinline void std::allocator<ListNode_00409890::Type>::deallocate(ListNode_00409890::Type* pkBlock, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        free(pkBlock);
}

// src: GUESS (confidence: low)
class MapCaller_00409890 : public Hash_00409890
{
public:
    // src: GUESS (confidence: low)
    __forceinline BucketAction_004086f0*& Get(const std::string& strKey)
    {
        iterator it = lower_bound(strKey);
        if (it == end())
            it = _Insert(value_type(strKey, 0), end()).first;
        return it->second;
    }
};
// src: GUESS (confidence: low)
__declspec(dllexport) BucketAction_004086f0* CallInsert_00409890(MapCaller_00409890* pkMap, const std::string* pstrKey, int** ppOut)
{
    __declspec(align(8)) int aiSizes[2];
    aiSizes[0] = (int)pkMap->size();
    aiSizes[1] = 0;
    *ppOut = aiSizes;
    return pkMap->Get(*pstrKey);
}
