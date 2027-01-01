// c5d-cflags: -/EHsc
// c5d-review: two of the hash maps' functions are declared as specializations, so that the calls go to their own matched or listed
// bodies, and the list's erase has an always-in-line copy, because the original has it in line here.
// c5d-review: __forceinline on this file's own copies of the block lookup and free, which the original has in line here; the
// copies shared with other files can come out as calls in a big link.
// The memory tracker's part for a changed pool filter: forgets the blocks that are recorded now and that the filter leaves out.
#include "FSmallObjectAllocator.h"
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>
#include <stddef.h>
#include <new>
#include <list>
#include <hash_map>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void Free_00470c00(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The allocator's lookup of a block's size, always in line.
// src: GUESS (confidence: low)
__forceinline bool GetBlockSize_004725e0(Allocator_0045dc20* pkAllocator, const void* pBlock, unsigned int& uiSize)
{
    const char* p = (const char*)pBlock;
    if (p >= pkAllocator->m_pRegionBase && p < pkAllocator->m_pRegionBase + pkAllocator->m_uiRegionSize)
    {
        EnterCriticalSection(&pkAllocator->m_cs);
        uiSize = pkAllocator->m_pSizeTable[(p - pkAllocator->m_pRegionBase) >> pkAllocator->m_iBlockShift];
        LeaveCriticalSection(&pkAllocator->m_cs);
        return true;
    }
    return false;
}
// The game's operator delete, always in line.
// src: GUESS (confidence: low)
__forceinline void FreeInline_004725e0(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    unsigned int uiSize;
    if (pkAllocator && GetBlockSize_004725e0(pkAllocator, pBlock, uiSize))
        Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
    else
        free(pBlock);
}

// The free blocks of one size, shared by all lists and trees of the tracker with nodes of that kind.
// src: GUESS (confidence: low)
template <int iSize, int iKind>
struct FreeList_00470c00;
// src: GUESS (confidence: low)
struct PoolItem_004757c0;
// src: GUESS (confidence: low) [0x06027a54]
extern PoolItem_004757c0* g_pFreeItems_06027a54;
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<84, 0>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_004757c0 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a54; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a54 = pItem; }
};
// The tracker's allocator for the standard containers: single items come from free lists.
// src: GUESS (confidence: low)
template <class T, int iKind>
class PoolAllocator_00470c00
{
public:
    typedef T value_type;               // src: LIB
    typedef T* pointer;                 // src: LIB
    typedef const T* const_pointer;     // src: LIB
    typedef T& reference;               // src: LIB
    typedef const T& const_reference;   // src: LIB
    typedef size_t size_type;           // src: LIB
    typedef ptrdiff_t difference_type;  // src: LIB
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef PoolAllocator_00470c00<U, iKind> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    PoolAllocator_00470c00() {}
    // src: GUESS (confidence: low)
    template <class U>
    PoolAllocator_00470c00(const PoolAllocator_00470c00<U, iKind>&) {}
    // src: LIB
    pointer address(reference x) const { return &x; }
    // src: LIB
    const_pointer address(const_reference x) const { return &x; }
    // src: GUESS (confidence: low)
    pointer allocate(size_type n);
    // src: LIB
    pointer allocate(size_type n, const void*) { return allocate(n); }
    // src: GUESS (confidence: low)
    void deallocate(pointer p, size_type n)
    {
        if (n == 1)
        {
            typedef FreeList_00470c00<sizeof(T), iKind> List;
            typename List::Item* pItem = (typename List::Item*)p;
            *(typename List::Item**)pItem = List::Head();
            List::SetHead(pItem);
        }
        else
            Free_00470c00(p);
    }
    // src: LIB
    void construct(pointer p, const T& v) { new ((void*)p) T(v); }
    // src: LIB
    void destroy(pointer p) { p->~T(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};
// src: LIB
template <class T, class U, int iKind>
inline bool operator==(const PoolAllocator_00470c00<T, iKind>&, const PoolAllocator_00470c00<U, iKind>&) { return true; }
// src: LIB
template <class T, class U, int iKind>
inline bool operator!=(const PoolAllocator_00470c00<T, iKind>&, const PoolAllocator_00470c00<U, iKind>&) { return false; }

// What was allocated at one place of the source code, or in one pool.
// src: GUESS (confidence: low)
struct Usage_00470c00
{
    unsigned int m_uiTotalAllocations;   // src: GUESS (confidence: low)
    unsigned int m_ui04;                 // src: GUESS (confidence: low)
    unsigned int m_uiTotalBytes;         // +0x08, src: GUESS (confidence: low)
    unsigned int m_ui0c;                 // src: GUESS (confidence: low)
    unsigned int m_uiActiveBytes;        // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiActiveAllocations;  // +0x14, src: GUESS (confidence: low)
    int m_ai18[10];                      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CallStack_00470c00;
// A block of memory that is in use.
// src: GUESS (confidence: low)
struct Item_00470c00
{
    int m_iSize;                    // src: GUESS (confidence: medium)
    int m_i04;                      // src: GUESS (confidence: low)
    int m_i08;                      // src: GUESS (confidence: low)
    int m_iAllocMarker;             // src: GUESS (confidence: low)
    int m_iFreeMarker;              // src: GUESS (confidence: low)
    int m_iAlignment;               // +0x14, src: GUESS (confidence: medium)
    int m_iPool;                    // src: GUESS (confidence: medium)
    int m_iTag;                     // src: GUESS (confidence: medium)
    int m_iHeap;                    // src: GUESS (confidence: low)
    int m_iAllocFrame;              // +0x24, src: GUESS (confidence: medium)
    int m_iId;                      // src: GUESS (confidence: low)
    int m_iFreeFrame;               // src: GUESS (confidence: medium)
    char* m_szSource;               // +0x30, src: GUESS (confidence: medium)
    int m_iLine;                    // src: GUESS (confidence: low)
    int m_i38;                      // src: GUESS (confidence: low)
    int m_i3c;                      // src: GUESS (confidence: low)
    bool m_bOwnsSource;             // +0x40, src: GUESS (confidence: low)
    CallStack_00470c00* m_pkStack;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned __int64, Usage_00470c00,
    stdext::hash_compare<unsigned __int64, std::less<unsigned __int64> >,
    PoolAllocator_00470c00<std::pair<const unsigned __int64, Usage_00470c00>, 1> > UsageMap_00470c00;
// src: GUESS (confidence: low)
typedef stdext::hash_map<void*, Item_00470c00, stdext::hash_compare<void*, std::less<void*> >,
    PoolAllocator_00470c00<std::pair<void* const, Item_00470c00>, 0> > ItemMap_00470c00;
// src: GUESS (confidence: low)
typedef std::list<std::pair<void* const, Item_00470c00>, PoolAllocator_00470c00<std::pair<void* const, Item_00470c00>, 0> >
    ItemList_00470c00;
namespace stdext
{
// src: LIB
typedef _Hash<_Hmap_traits<unsigned __int64, Usage_00470c00, hash_compare<unsigned __int64, std::less<unsigned __int64> >,
    PoolAllocator_00470c00<std::pair<const unsigned __int64, Usage_00470c00>, 1>, false> > UsageHash_00470c00;
// src: LIB
typedef _Hash<_Hmap_traits<void*, Item_00470c00, hash_compare<void*, std::less<void*> >,
    PoolAllocator_00470c00<std::pair<void* const, Item_00470c00>, 0>, false> > ItemHash_00470c00;
// src: LIB [0x00473420]
template <>
UsageHash_00470c00::iterator UsageHash_00470c00::lower_bound(const key_type& _Keyval);
// src: LIB [0x00472930]
template <>
ItemHash_00470c00::iterator ItemHash_00470c00::erase(const_iterator _Where);
}  // namespace stdext
// Opens the library's list.
// src: GUESS (confidence: low)
struct OpenItems_004725e0 : public ItemList_00470c00
{
    // The library's own erase, always in line.
    // src: LIB
    __forceinline iterator EraseInline(const_iterator _Where)
    {
        _Nodeptr _Pnode = (_Where++)._Mynode();
        if (_Pnode != _Myhead)
        {
            _Nextnode(_Prevnode(_Pnode)) = _Nextnode(_Pnode);
            _Prevnode(_Nextnode(_Pnode)) = _Prevnode(_Pnode);
            // the item's destructor
            if (_Myval(_Pnode).second.m_bOwnsSource)
                FreeInline_004725e0(_Myval(_Pnode).second.m_szSource);
            this->_Alnod.deallocate(_Pnode, 1);
            --_Mysize;
        }
        return _Make_iter(_Where);
    }
};

// The memory tracker (FMemTracker), by the name that the files calling this function have for it.
// src: GUESS (confidence: low)
struct UnkObj_004727d0
{
    // src: GUESS (confidence: medium) [0x004725e0]
    void Apply_004725e0();
    // Whether the filter leaves out the blocks of a pool. Only for a filter that has pools.
    // src: GUESS (confidence: medium)
    __forceinline bool IsLeftOut(int iPool) const
    {
        int i;
        for (i = 0; i < m_iFilters; ++i)
        {
            if (m_aiFilter[i] == iPool)
                break;
        }
        return m_bOnlyFilter == (i != m_iFilters);
    }

    void* m_pVtable;             // src: GUESS (confidence: medium)
    bool m_bStarted;             // src: GUESS (confidence: low)
    bool m_bActive;              // src: GUESS (confidence: low)
    char m_ac006[0x18 - 6];      // src: GUESS (confidence: low)
    UsageMap_00470c00 m_kUsage;  // +0x018, src: GUESS (confidence: low)
    ItemMap_00470c00 m_kItems;   // +0x044, src: GUESS (confidence: low)
    char m_ac070[0xb0 - 0x70];   // src: GUESS (confidence: low)
    ItemList_00470c00 m_kFreed;  // +0x0b0, src: GUESS (confidence: low)
    char m_ac0bc[0x118 - 0xbc];  // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;    // +0x118, src: GUESS (confidence: low)
    bool m_bOnlyFilter;          // +0x130, src: GUESS (confidence: low)
    int m_iFilters;              // src: GUESS (confidence: low)
    int m_aiFilter[0x20];        // +0x138, src: GUESS (confidence: low)
};

void UnkObj_004727d0::Apply_004725e0()
{
    EnterCriticalSection(&m_kLock);
    if (m_bStarted && m_bActive)
    {
        m_bActive = false;
        if (m_iFilters)
        {
            for (ItemMap_00470c00::iterator it = m_kItems.begin(); it != m_kItems.end();)
            {
                const Item_00470c00& kItem = it->second;
                const int iPool = kItem.m_iPool;
                if (IsLeftOut(iPool))
                {
                    const unsigned __int64 uiKey = ((unsigned __int64)(int)kItem.m_szSource << 32) | (unsigned int)kItem.m_iLine;
                    UsageMap_00470c00::iterator itUsage = m_kUsage.find(uiKey);
                    if (itUsage != m_kUsage.end())
                    {
                        itUsage->second.m_uiActiveBytes -= kItem.m_iSize;
                        --itUsage->second.m_uiActiveAllocations;
                    }
                    it = m_kItems.erase(it);
                }
                else
                    ++it;
            }
            for (ItemList_00470c00::iterator it = m_kFreed.begin(); it != m_kFreed.end();)
            {
                const int iPool = it->second.m_iPool;
                if (IsLeftOut(iPool))
                    it = ((OpenItems_004725e0&)m_kFreed).EraseInline(it);
                else
                    ++it;
            }
        }
        m_bActive = true;
    }
    LeaveCriticalSection(&m_kLock);
}
