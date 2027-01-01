// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps of the table the original calls and which it has
// in line. The linker comments keep the functions that nothing here calls. The empty
// predicate's one byte is set through a cast, as the original does.
// A register of objects: gives each one a number, finds it by the number and keeps the objects sorted.
#include <malloc.h>
#include <stdlib.h>
#include <new>
#include <stdexcept>
#include <stdlib.h>
#include <string.h>
#include <string>
#include "FSmallObjectFree_0045dc20.h"

namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0048bc80
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0048bc80(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0048bc80();
    // src: GUESS (confidence: low)
    virtual const char* what() const;
    // src: GUESS (confidence: low)
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
}  // namespace std
#include <functional>
#include <memory>
#define length_error LengthError_0048bc80
#include <hash_map>
#include <vector>
#include <algorithm>
#include <xtree>
#undef length_error
#include <map>

// The small-block allocator's own entry points.
extern "C" void* FSBAAllocate(size_t uiSize);  // src: SDK [0x0045dbe0]
bool TryFreeSmallObject_0045dc20(void* pBlock);  // src: GUESS (confidence: medium) [0x0045dc20]

// src: GUESS (confidence: medium)
template <typename T>
__declspec(noinline) T* AllocateArray_0048bc80(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock == 0)
        pBlock = _aligned_malloc(uiSize, __alignof(T));
    return (T*)pBlock;
}
// The same with an early way out. src: GUESS (confidence: medium)
template <typename T>
inline T* AllocateBlock_0048bc80(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, __alignof(T));
}
// src: GUESS (confidence: medium)
inline void FreeBlock_0048bc80(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: medium)
template <typename T>
class Alloc_0048bc80 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Alloc_0048bc80<U> other; };  // src: LIB
    Alloc_0048bc80() {}  // src: LIB
    template <typename U> Alloc_0048bc80(const Alloc_0048bc80<U>&) {}  // src: LIB
    T* allocate(size_t uiCount) { return AllocateBlock_0048bc80<T>(uiCount); }  // src: LIB
    void deallocate(T* pBlock, size_t) { FreeBlock_0048bc80(pBlock); }  // src: LIB
};

// The same for the arrays, never in line.
// src: GUESS (confidence: medium)
template <typename T>
__declspec(noinline) void FreeArray_0048bc80(T* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
class Id_0048bc80
{
public:
    virtual void v00();          // src: GUESS (confidence: low)
    virtual int Get();           // src: GUESS (confidence: low)
    virtual void Set(int iId);   // src: GUESS (confidence: low)
};
// Something that can be registered.
// src: GUESS (confidence: low)
class Item_0048bc80
{
public:
    virtual void v00();        // src: GUESS (confidence: low)
    virtual void v01();        // src: GUESS (confidence: low)
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void v03();        // src: GUESS (confidence: low)
    virtual float GetOrder();  // src: GUESS (confidence: low)

    Id_0048bc80 m_kId;  // src: GUESS (confidence: low)
};
// The order of the objects.
// src: GUESS (confidence: low)
struct IsBefore_0048bc80
{
    // src: GUESS (confidence: low)
    bool operator()(Item_0048bc80* pkItem, float fOrder) const { return pkItem->GetOrder() < fOrder; }
};
// The objects by their numbers.
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Item_0048bc80*, stdext::hash_compare<int, std::less<int> >,
    Alloc_0048bc80<std::pair<const int, Item_0048bc80*> > >
    ItemMap_0048bc80;
// src: LIB
typedef std::vector<Item_0048bc80*, Alloc_0048bc80<Item_0048bc80*> > ItemVector_0048bc80;
// src: LIB
typedef stdext::_Hash<stdext::_Hmap_traits<int, Item_0048bc80*, stdext::hash_compare<int, std::less<int> >,
    Alloc_0048bc80<std::pair<const int, Item_0048bc80*> >, false> >
    ItemHash_0048bc80;
// src: LIB
typedef std::list<std::pair<const int, Item_0048bc80*>, Alloc_0048bc80<std::pair<const int,
    Item_0048bc80*> > >::iterator
    Place_0048bc80;
// src: LIB
template <>
inline Place_0048bc80* Alloc_0048bc80<Place_0048bc80>::allocate(size_t uiCount)
{
    return AllocateArray_0048bc80<Place_0048bc80>(uiCount);
}
// src: LIB
template <>
inline void Alloc_0048bc80<Place_0048bc80>::deallocate(Place_0048bc80* pkBlock, size_t)
{
    FreeArray_0048bc80(pkBlock);
}
// src: LIB [0x00475740]
template <>
void ItemVector_0048bc80::_Xlen();
// Fills raw room, never in line.
// src: LIB
template <>
__declspec(noinline) Item_0048bc80** ItemVector_0048bc80::_Ufill(Item_0048bc80** ppkRoom, size_type uiCount,
    Item_0048bc80* const& pkValue)
{
    stdext::unchecked_uninitialized_fill_n(ppkRoom, uiCount, pkValue, this->_Alval);
    return ppkRoom + uiCount;
}
// src: LIB
template <>
inline Item_0048bc80** Alloc_0048bc80<Item_0048bc80*>::allocate(size_t uiCount)
{
    return AllocateArray_0048bc80<Item_0048bc80*>(uiCount);
}
// src: LIB
template <>
inline void Alloc_0048bc80<Item_0048bc80*>::deallocate(Item_0048bc80** ppkBlock, size_t)
{
    FreeArray_0048bc80(ppkBlock);
}
// The bucket of a number, never in line.
// src: LIB [0x0048c1b0]
template <>
__declspec(noinline) ItemHash_0048bc80::size_type ItemHash_0048bc80::_Hashval(const int& iKey) const
{
    size_type uiBucket = this->comp(iKey) & _Mask;
    if (_Maxidx <= uiBucket)
        uiBucket -= (_Mask >> 1) + 1;
    return uiBucket;
}

// src: GUESS (confidence: low)
class Object_0048bbe0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0048be90]
    virtual Item_0048bc80* Find(int iId) const;
    // Registers an object: under the number that it has, the given one, or the next free one.
    // src: GUESS (confidence: low) [0x0048bc80]
    int Register(Item_0048bc80* pkItem, int iId);
    // Takes an object out and deletes it.
    // src: GUESS (confidence: low) [0x0048bd50]
    void Unregister(int iId);

    ItemMap_0048bc80 m_kItems;      // +0x04, src: GUESS (confidence: low)
    ItemVector_0048bc80 m_kSorted;  // +0x30, src: GUESS (confidence: low)
    char* m_pszName;                // +0x40, src: GUESS (confidence: low)
    int m_iNextId;                  // +0x44, src: GUESS (confidence: low)
};
// The place for a new object among the sorted ones.
// src: GUESS (confidence: low) [0x0048c5e0]
__declspec(noinline) ItemVector_0048bc80::iterator FindPlace_0048c5e0(ItemVector_0048bc80::iterator itFirst,
    ItemVector_0048bc80::iterator itLast, const float& fOrder, IsBefore_0048bc80 kIsBefore)
{
    int iCount = 0;
    std::_Distance(itFirst, itLast, iCount);
    for (; 0 < iCount;)
    {
        int iHalf = iCount / 2;
        ItemVector_0048bc80::iterator itMiddle = itFirst;
        std::advance(itMiddle, iHalf);
        if (kIsBefore(*itMiddle, fOrder))
        {
            itFirst = ++itMiddle;
            iCount -= iHalf + 1;
        }
        else
            iCount = iHalf;
    }
    return itFirst;
}
int Object_0048bbe0::Register(Item_0048bc80* pkItem, int iId)
{
    if (pkItem->m_kId.Get() == 0)
    {
        if (iId == 0)
        {
            while (m_iNextId == 0 || Find(m_iNextId))
                ++m_iNextId;
            iId = m_iNextId;
        }
        pkItem->m_kId.Set(iId);
    }
    else
    {
        iId = pkItem->m_kId.Get();
    }
    m_kItems.insert(ItemMap_0048bc80::value_type(iId, pkItem));
    IsBefore_0048bc80 kIsBefore;
    *(char*)&kIsBefore = 0;
    const float fOrder = pkItem->GetOrder();
    m_kSorted.insert(FindPlace_0048c5e0(m_kSorted.begin(), m_kSorted.end(), fOrder, kIsBefore), pkItem);
    return iId;
}
// Erases a part of a vector of pointers (see f_0048c000.cpp).
// src: GUESS (confidence: low)
struct Iterator_0048c000
{
    // src: GUESS (confidence: low)
    Iterator_0048c000(int* pWhere) : m_pWhere(pWhere) {}

    int* m_pWhere;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_0048c000
{
    // src: LIB [0x0048c000]
    Iterator_0048c000 __stdcall Erase(int* pFirst, int* pLast);
};

void Object_0048bbe0::Unregister(int iId)
{
    ItemMap_0048bc80::iterator itItem = m_kItems.find(iId);
    if (itItem != m_kItems.end())
    {
        ItemVector_0048bc80::iterator itLast = std::remove(m_kSorted.begin(), m_kSorted.end(), itItem->second);
        ItemVector_0048bc80::iterator itEnd = m_kSorted.end();
        if (itLast != itEnd)
            ((Vector_0048c000*)&m_kSorted)->Erase((int*&)itLast, (int*&)itEnd);
        if (itItem->second)
            itItem->second->Delete(1);
        m_kItems.erase(itItem);
    }
}

// Finds an object and takes one out, as other users of the table do.
// src: GUESS (confidence: low)
void Use_0048bc80(ItemMap_0048bc80* pkItems, int iId)
{
    ItemMap_0048bc80::iterator itItem = pkItems->find(iId);
    if (itItem != pkItems->end())
        pkItems->erase(itItem);
}
#pragma comment(linker, "/include:?_Hashval@?$_Hash@V?$_Hmap_traits@HPAVItem_0048bc80@@V?$hash_compare@HU?$less@H@std@@@stdext@@V?$Alloc_0048bc80@U?$pair@$$CBHPAVItem_0048bc80@@@std@@@@$0A@@stdext@@@stdext@@IBEIABH@Z")
#pragma comment(linker, "/include:?Register@Object_0048bbe0@@QAEHPAVItem_0048bc80@@H@Z")
#pragma comment(linker, "/include:?Use_0048bc80@@YAXPAV?$hash_map@HPAVItem_0048bc80@@V?$hash_compare@HU?$less@H@std@@@stdext@@V?$Alloc_0048bc80@U?$pair@$$CBHPAVItem_0048bc80@@@std@@@@@stdext@@H@Z")
