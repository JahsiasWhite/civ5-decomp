// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: __declspec(noinline) and __forceinline say which steps of the table the original calls and which it has
// in line. The linker comment keeps the function at the end, which only stands for the tables' many users.
// stdext::hash_map<int, int>: adds an entry (its _Insert), which the tables' operator[] calls.
#include "FSmallObjectFree_0045dc20.h"
#include <malloc.h>
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0042f100
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0042f100(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0042f100();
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
// src: GUESS (confidence: low)
class RangeError_0042f100
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_0042f100(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_0042f100();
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
#define length_error LengthError_0042f100
#define out_of_range RangeError_0042f100
#include <vector>
#include <list>
#include <xtree>
#include <map>
#include <hash_map>
#undef length_error
#undef out_of_range


// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);
// src: GUESS (confidence: low)
__forceinline void Free_0042f100(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The same for the tables' arrays, where the original calls a function.
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// Room for a number of objects, with the library's check, never in line.
// src: LIB
template <class T>
__declspec(noinline) T* AllocateArray_0042f100(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}

// src: LIB
typedef std::pair<const int, int> Entry_0042f100;
// src: LIB
typedef std::list<Entry_0042f100>::iterator Place_0042f100;
// src: LIB
struct ListNode_0042f100 : public std::_List_nod<Entry_0042f100, std::allocator<Entry_0042f100> >
{
    typedef std::_List_nod<Entry_0042f100, std::allocator<Entry_0042f100> >::_Node Type;  // src: LIB
};
// src: LIB
typedef ListNode_0042f100::Type Node_0042f100;
// src: LIB
template <class T>
__forceinline T* Allocate_0042f100(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Node_0042f100* std::allocator<Node_0042f100>::allocate(size_type uiCount)
{
    return Allocate_0042f100(uiCount, (Node_0042f100*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Node_0042f100>::deallocate(Node_0042f100* pkBlock, size_type)
{
    Free_0042f100(pkBlock);
}
// src: LIB
template <>
__forceinline Place_0042f100* std::allocator<Place_0042f100>::allocate(size_type uiCount)
{
    return AllocateArray_0042f100(uiCount, (Place_0042f100*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Place_0042f100>::deallocate(Place_0042f100* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}
// src: GUESS (confidence: low)
class IntMap_0042f100 : public stdext::hash_map<int, int>
{
public:
    // src: LIB
    __declspec(noinline) int& operator[](const int& iKey)
    {
        iterator itWhere = lower_bound(iKey);
        if (itWhere == end())
            itWhere = insert(itWhere, value_type(iKey, mapped_type()));
        return (*itWhere).second;
    }
};
// src: LIB
typedef stdext::_Hash<stdext::_Hmap_traits<int, int, stdext::hash_compare<int, std::less<int> >,
    std::allocator<Entry_0042f100>, false> >
    IntHash_0042f100;
// Puts every entry back into its place, in line in the original.
// src: LIB
template <>
__forceinline void IntHash_0042f100::_Reinsert()
{
    for (iterator itNext = begin(); itNext != *_Vec.begin(); itNext = begin())
        _Insert(*itNext, itNext);
}

// Gives a table an entry, as its users do.
// src: GUESS (confidence: low)
void Set_0042f100(IntMap_0042f100* pkMap, int iKey, int iValue)
{
    (*pkMap)[iKey] = iValue;
}
#pragma comment(linker, "/include:?Set_0042f100@@YAXPAVIntMap_0042f100@@HH@Z")
