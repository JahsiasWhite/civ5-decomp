// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: #pragma comment keeps 4 functions, which only other files call.
// c5d-review: the library's push_back, insert and _Allocate have copies here with __declspec(noinline), because the original calls
// them; the other helpers of the vector are functions of this file, so that the linker can build the count of one into _Insert_n
// and drop the allocator arguments. The list is written out because the original has some of its functions in place and calls others.
// Not matched yet: _Uninit_move, _Uninit_fill_n, _Ufill, _Fill and _Move_backward_opt. FindMods is only a stand-in that calls them.
// The library's vector for lists of mods.
#include <list>
#include <vector>
#include <stdlib.h>
#include <string.h>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator new, in place.
// src: GUESS (confidence: medium)
__forceinline void* Allocate_0040de90(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->FindAllocatorForSize(uiSize))
    {
        void* pBlock = pkAllocator->Allocate(uiSize);
        if (pBlock)
            return pBlock;
    }
    return malloc(uiSize);
}
// The name of a mod and its version.
// src: GUESS (confidence: medium)
struct ModId_0040de90
{
    // src: GUESS (confidence: low)
    __forceinline ModId_0040de90(const ModId_0040de90& o)
    {
        strncpy(m_szName, o.m_szName, sizeof(m_szName));
        m_iVersion = o.m_iVersion;
    }

    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
// The library's _Incsize for a list of these.
// src: GUESS (confidence: low)
class List_0040e2c0
{
public:
    // src: GUESS (confidence: low) [0x0040e2c0]
    void _Incsize(unsigned int uiCount);
};
// The library's std::list for mods, with the parts that the vector uses.
// src: LIB
class ModList_0040de90
{
public:
    // src: LIB
    struct Node
    {
        Node* m_pkNext;       // src: LIB
        Node* m_pkPrevious;   // src: LIB
        ModId_0040de90 m_kValue;  // src: LIB
    };
    // src: LIB
    __forceinline ModList_0040de90() : m_pkHead(MakeHead((Node*)::operator new(sizeof(Node)))), m_uiSize(0) {}
    // src: LIB
    __forceinline ModList_0040de90(const ModList_0040de90& o) : m_pkHead(MakeHead((Node*)Allocate_0040de90(sizeof(Node)))), m_uiSize(0) 
    {
        Node* pkWhere = m_pkHead->m_pkNext;
        Node* pkEnd = o.m_pkHead;
        InsertAll(pkWhere, pkEnd->m_pkNext, pkEnd);
    }
    // src: LIB
    __forceinline void Tidy()
    {
        Clear();
        Node* pkHead = m_pkHead;
        if (!TryFreeForced_0045dc20(pkHead))
            free(pkHead);
        m_pkHead = 0;
    }
    // src: LIB
    __forceinline ~ModList_0040de90() { Tidy(); }
    // The assignment in line.
    // src: LIB
    __forceinline ModList_0040de90& Assign(const ModList_0040de90& o)
    {
        if (this != &o)
        {
            Node* pkEnd = o.m_pkHead;
            Node* pkFirst = pkEnd->m_pkNext;
            Clear();
            InsertAll(m_pkHead->m_pkNext, pkFirst, pkEnd);
        }
        return *this;
    }
    // src: LIB
    ModList_0040de90& operator=(const ModList_0040de90& o) { return Assign(o); }
    // src: LIB
    void swap(ModList_0040de90& o)
    {
        if (this == &o)
            ;
        else
        {
            std::swap(m_pkHead, o.m_pkHead);
            std::swap(m_uiSize, o.m_uiSize);
        }
    }
    // src: LIB
    static __forceinline void Construct(Node** ppkNode, Node* const& pkValue) { ::new ((void*)ppkNode) Node*(pkValue); }
    // src: LIB
    static __forceinline Node* MakeHead(Node* pkHead)
    {
        Construct(&pkHead->m_pkNext, pkHead);
        Construct(&pkHead->m_pkPrevious, pkHead);
        return pkHead;
    }
    // src: LIB
    __forceinline void InsertAll(Node* pkWhere, Node* pkFirst, Node* pkEnd)
    {
        for (; pkFirst != pkEnd; pkFirst = pkFirst->m_pkNext)
            Insert(pkWhere, pkFirst->m_kValue);
    }
    // src: LIB [0x00409a60]
    void Clear();
    // src: LIB
    static __forceinline Node*& Next(Node* pkNode) { return (Node*&)pkNode->m_pkNext; }
    // src: LIB
    static __forceinline Node*& Previous(Node* pkNode) { return (Node*&)pkNode->m_pkPrevious; }
    // src: LIB
    static __forceinline Node* NewNodes(size_t uiCount)
    {
        if (uiCount <= 0)
            uiCount = 0;
        else if (((size_t)(-1) / uiCount) < sizeof(Node))
            _THROW_NCEE(std::bad_alloc, NULL);
        return (Node*)::operator new(uiCount * sizeof(Node));
    }
    // src: LIB
    static __forceinline Node* MakeNode(Node* pkNext, Node* pkPrevious, const ModId_0040de90& kValue)
    {
        Node* pkNode = NewNodes(1);
        Construct(&Next(pkNode), pkNext);
        Construct(&Previous(pkNode), pkPrevious);
        ::new ((void*)&pkNode->m_kValue) ModId_0040de90(kValue);
        return pkNode;
    }
    // A place in the list.
    // src: LIB
    struct Place
    {
        // src: LIB
        __forceinline Node* GetNode() const { return m_pkNode; }

        Node* m_pkNode;  // src: LIB
    };
    // src: LIB [0x0040d860]
    void Insert(Place kWhere, const ModId_0040de90& kValue);
    // src: GUESS (confidence: low)
    void Draft_0040d860(Place kWhere, const ModId_0040de90& kValue);
    // src: LIB
    __forceinline void Insert(Node* pkWhere, const ModId_0040de90& kValue)
    {
        Place kWhere = {pkWhere};
        Insert(kWhere, kValue);
    }

    int m_i00;        // src: LIB
    Node* m_pkHead;   // src: LIB
    size_t m_uiSize;  // src: LIB
};
// src: LIB [0x00409a60]
__declspec(noinline) void ModList_0040de90::Clear()
{
    Node* pkNode = m_pkHead->m_pkNext;
    m_pkHead->m_pkNext = m_pkHead;
    m_pkHead->m_pkPrevious = m_pkHead;
    m_uiSize = 0;
    for (Node* pkNext; pkNode != m_pkHead; pkNode = pkNext)
    {
        pkNext = pkNode->m_pkNext;
        if (!TryFreeForced_0045dc20(pkNode))
            free(pkNode);
    }
}
// src: LIB [0x0040d860]
__declspec(noinline) void ModList_0040de90::Draft_0040d860(Place kWhere, const ModId_0040de90& kValue)
{
    Node* pkNode = kWhere.GetNode();
    Node* pkNew = MakeNode(pkNode, Previous(pkNode), kValue);
    ((List_0040e2c0*)this)->_Incsize(1);
    Previous(pkNode) = pkNew;
    Next(Previous(pkNew)) = pkNew;
}
#pragma comment(linker, "/include:?Draft_0040d860@ModList_0040de90@@QAEXUPlace@1@ABUModId_0040de90@@@Z")
// src: LIB
template <> class std::_Move_operation_category<ModList_0040de90>
{
public:
    typedef std::_Swap_move_tag _Move_cat;  // src: LIB
};
// A copy of a list that is made and removed by the functions out of line.
// src: GUESS (confidence: low)
struct ListCopy_0040de90
{
    // src: LIB [0x0040d000]
    ListCopy_0040de90(const ModList_0040de90& o);
    // src: LIB [0x00409860]
    ~ListCopy_0040de90();
    // src: GUESS (confidence: low)
    operator const ModList_0040de90&() const { return *(const ModList_0040de90*)this; }

    int m_ai00[3];  // src: LIB
};
// The library's helpers, kept out of line as in the original.
// src: LIB [0x0040e460]
template <> __declspec(noinline) ModList_0040de90* std::_Allocate<ModList_0040de90>(size_t _Count, ModList_0040de90*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((size_t)(-1) / _Count) < sizeof(ModList_0040de90))
        _THROW_NCEE(std::bad_alloc, NULL);
    return (ModList_0040de90*)::operator new(_Count * sizeof(ModList_0040de90));
}
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The library's swap for lists.
// src: LIB
inline void Swap_0040de90(ModList_0040de90& kLeft, ModList_0040de90& kRight)
{
    kLeft.swap(kRight);
}
// The library's helpers as functions of this file, without their allocator argument, which the linker drops in the original.
// src: LIB [0x0040e8b0]
__declspec(noinline) void __cdecl FillNew_0040e8b0(ModList_0040de90* pkFirst, size_t uiCount, const ModList_0040de90& kValue, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    for (; 0 < uiCount; --uiCount, ++pkFirst)
        ::new ((void*)pkFirst) ModList_0040de90(kValue);
}
// src: LIB [0x0040ed30]
__declspec(noinline) ModList_0040de90* __cdecl MoveNew_0040ed30(ModList_0040de90* pkFirst, ModList_0040de90* pkLast, ModList_0040de90* pkTo, std::_Swap_move_tag, std::_Range_checked_iterator_tag)
{
    ModList_0040de90 kEmpty;
    for (; pkFirst != pkLast; ++pkTo, ++pkFirst)
    {
        ::new ((void*)pkTo) ModList_0040de90(kEmpty);
        Swap_0040de90(*pkTo, *pkFirst);
    }
    return pkTo;
}
// The same with the vector's own iterators.
// src: LIB [0x0040ead0]
__declspec(noinline) ModList_0040de90* __cdecl MoveNew_0040ead0(std::vector<ModList_0040de90>::iterator itFirst, std::vector<ModList_0040de90>::iterator itLast, ModList_0040de90* pkTo, std::_Swap_move_tag, std::_Range_checked_iterator_tag)
{
    ModList_0040de90 kEmpty;
    for (; itFirst != itLast; ++pkTo, ++itFirst)
    {
        ::new ((void*)pkTo) ModList_0040de90(kEmpty);
        Swap_0040de90(*pkTo, *itFirst);
    }
    return pkTo;
}
// src: LIB [0x0040e810]
__declspec(noinline) void __cdecl DestroyRange_0040e810(ModList_0040de90* pkFirst, ModList_0040de90* pkLast, std::_Nonscalar_ptr_iterator_tag)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->Tidy();
}
// src: LIB [0x0040e680]
static __declspec(noinline) ModList_0040de90* __stdcall MoveNewCall_0040e680(ModList_0040de90* pkFirst, ModList_0040de90* pkLast, ModList_0040de90* pkTo)
{
    return MoveNew_0040ed30(pkFirst, pkLast, pkTo, std::_Move_cat(pkTo), std::_Range_checked_iterator_tag());
}
// src: LIB [0x0040d7a0]
static __declspec(noinline) ModList_0040de90* FillEnd_0040d7a0(ModList_0040de90* pkFirst, size_t uiCount, const ModList_0040de90& kValue)
{
    FillNew_0040e8b0(pkFirst, uiCount, kValue, std::_Ptr_cat(pkFirst, pkFirst), std::_Range_checked_iterator_tag());
    return pkFirst + uiCount;
}
// src: LIB [0x0040e9d0]
static __declspec(noinline) void Fill_0040e9d0(ModList_0040de90* pkFirst, ModList_0040de90* pkLast, const ModList_0040de90& kValue)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->Assign(kValue);
}
// The library's backward move, which swaps the lists.
// src: LIB [0x0040ea30]
static __declspec(noinline) ModList_0040de90* MoveBackward_0040ea30(ModList_0040de90* pkFirst, ModList_0040de90* pkLast, ModList_0040de90* pkTo,
    std::random_access_iterator_tag, std::_Swap_move_tag, std::_Range_checked_iterator_tag)
{
    while (pkFirst != pkLast)
        Swap_0040de90(*--pkTo, *--pkLast);
    return pkTo;
}
// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Vector_0040de90 : public std::vector<ModList_0040de90>
{
public:
    using std::vector<ModList_0040de90>::_Myfirst;
    using std::vector<ModList_0040de90>::_Mylast;
    using std::vector<ModList_0040de90>::_Myend;
    using std::vector<ModList_0040de90>::_Alval;
    using std::vector<ModList_0040de90>::_Ufill;
    using std::vector<ModList_0040de90>::_Umove;
    using std::vector<ModList_0040de90>::_Destroy;
    using std::vector<ModList_0040de90>::_Xlen;
};
// The library's _Insert_n as a function of this file, so that the linker builds the count of one into it.
// src: LIB [0x0040de90]
static void __stdcall InsertN_0040de90(Vector_0040de90* pkThis, std::vector<ModList_0040de90>::const_iterator itWhere, size_t uiCount, const ModList_0040de90& kValue)
{
    size_t uiCapacity = pkThis->capacity();
    if (uiCount == 0)
        ;
    else if (pkThis->max_size() - pkThis->size() < uiCount)
        Vector_0040de90::_Xlen();
    else if (uiCapacity < pkThis->size() + uiCount)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiCount)
            uiCapacity = pkThis->size() + uiCount;
        ModList_0040de90* pkNew = pkThis->_Alval.allocate(uiCapacity);
        const size_t uiOffset = itWhere._Myptr - pkThis->_Myfirst;
        FillNew_0040e8b0(pkNew + uiOffset, uiCount, kValue, std::_Ptr_cat(pkNew, pkNew), std::_Range_checked_iterator_tag());
        MoveNew_0040ed30(pkThis->_Myfirst, itWhere._Myptr, pkNew, std::_Move_cat(pkNew), std::_Range_checked_iterator_tag());
        MoveNew_0040ed30(itWhere._Myptr, pkThis->_Mylast, pkNew + (uiOffset + uiCount), std::_Move_cat(pkNew), std::_Range_checked_iterator_tag());
        uiCount += pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            DestroyRange_0040e810(pkThis->_Myfirst, pkThis->_Mylast, std::_Ptr_cat(pkThis->_Myfirst, pkThis->_Myfirst));
            FreeBlock_004168f0(pkThis->_Myfirst);
        }
        pkThis->_Myend = pkNew + uiCapacity;
        pkThis->_Mylast = pkNew + uiCount;
        pkThis->_Myfirst = pkNew;
    }
    else if ((size_t)(pkThis->_Mylast - itWhere._Myptr) < uiCount)
    {
        ListCopy_0040de90 kCopy(kValue);
        MoveNewCall_0040e680(itWhere._Myptr, pkThis->_Mylast, itWhere._Myptr + uiCount);
        FillEnd_0040d7a0(pkThis->_Mylast, uiCount - (pkThis->_Mylast - itWhere._Myptr), kCopy);
        pkThis->_Mylast += uiCount;
        Fill_0040e9d0(itWhere._Myptr, pkThis->_Mylast - uiCount, kCopy);
    }
    else
    {
        ListCopy_0040de90 kCopy(kValue);
        ModList_0040de90* pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = MoveNewCall_0040e680(pkOldEnd - uiCount, pkOldEnd, pkThis->_Mylast);
        MoveBackward_0040ea30(itWhere._Myptr, pkOldEnd - uiCount, pkOldEnd, std::random_access_iterator_tag(),
            std::_Move_cat(pkOldEnd), std::_Range_checked_iterator_tag());
        Fill_0040e9d0(itWhere._Myptr, itWhere._Myptr + uiCount, kCopy);
    }
}
// src: LIB [0x0040d2e0]
static __declspec(noinline) void __stdcall Reserve_0040d2e0(Vector_0040de90* pkThis, size_t uiCount)
{
    if (pkThis->max_size() < uiCount)
        Vector_0040de90::_Xlen();
    else if (pkThis->capacity() < uiCount)
    {
        ModList_0040de90* pkNew = pkThis->_Alval.allocate(uiCount);
        MoveNew_0040ead0(pkThis->begin(), pkThis->end(), pkNew, std::_Move_cat(pkNew), std::_Range_checked_iterator_tag());
        const size_t uiSize = pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            DestroyRange_0040e810(pkThis->_Myfirst, pkThis->_Mylast, std::_Ptr_cat(pkThis->_Myfirst, pkThis->_Myfirst));
            void* pBlock = pkThis->_Myfirst;
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        pkThis->_Myend = pkNew + uiCount;
        pkThis->_Mylast = pkNew + uiSize;
        pkThis->_Myfirst = pkNew;
    }
}
// src: LIB [0x0040d6e0]
template <> __declspec(noinline) std::vector<ModList_0040de90>::iterator std::vector<ModList_0040de90>::insert(const_iterator _Where, const ModList_0040de90& _Val)
{
    size_type _Off = size() == 0 ? 0 : _Where - begin();
    InsertN_0040de90((Vector_0040de90*)this, _Where, 1, _Val);
    return begin() + _Off;
}
// The library's own code, kept out of line.
// src: LIB [0x0040d3c0]
template <> __declspec(noinline) void std::vector<ModList_0040de90>::push_back(const ModList_0040de90& _Val)
{
    if (size() < capacity())
        {
        ModList_0040de90* pkEnd = _Mylast;
        FillNew_0040e8b0(pkEnd, 1, _Val, std::_Ptr_cat(pkEnd, pkEnd), std::_Range_checked_iterator_tag());
        _Mylast = pkEnd + 1;
    }
    else
        insert(end(), _Val);
}

// src: GUESS (confidence: low)
bool __cdecl NextMods_0040abc0(ModList_0040de90* pkMods);
// src: GUESS (confidence: low)
int UseMods_0040abc0(std::vector<ModList_0040de90>* pkMods);

// Only a stand-in so far.
// src: GUESS (confidence: low) [0x0040abc0]
int FindModLists_0040abc0();
// src: GUESS (confidence: low)
int Draft_0040abc0()
{
    std::vector<ModList_0040de90> kMods;
    Reserve_0040d2e0((Vector_0040de90*)&kMods, UseMods_0040abc0(0));
    ModList_0040de90 kMod;
    while (NextMods_0040abc0(&kMod))
        kMods.push_back(kMod);
    return UseMods_0040abc0(&kMods);
}
#pragma comment(linker, "/include:?Draft_0040abc0@@YAHXZ")
#pragma comment(linker, "/include:?FillNew_0040e8b0@@YAXPAVModList_0040de90@@IABV1@U_Nonscalar_ptr_iterator_tag@std@@U_Range_checked_iterator_tag@3@@Z")
#pragma comment(linker, "/include:?Clear@ModList_0040de90@@QAEXXZ")
#pragma comment(linker, "/include:?Insert@ModList_0040de90@@QAEXUPlace@1@ABUModId_0040de90@@@Z")
