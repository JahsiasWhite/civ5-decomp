// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// The memory tracker's part for new memory: keeps a record of every block, with the call stack that asked for it, and the
// sums for each frame and for each place of the source code.
// c5d-review: some of std::list's, std::vector's and std::map's functions have copies here, to make them
// __declspec(noinline) or to have the tree's rotations in line.
// c5d-review: a linker option at the end keeps the file's outermost function in the link.
// c5d-review: some functions are __declspec(noinline), because the original calls them.
// c5d-review: the linker comments for Insert_00474880, FillNames_00473f50 and Clear_00470980 give them their ordinary arguments, as in
// the original. The library's loops over the marker names are __forceinline copies, because the original has them in line.
// c5d-review: Mark and FMemTracker have a local that is never read; it stands for whatever gives the original its 8-byte
// aligned frames there.
#include "FSmallObjectAllocator.h"
#include "FSmallObjectFree_0045dc20.h"
#include "FMemory.h"
#include <malloc.h>
#include <stdexcept>
#include <new>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_00470c00
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00470c00(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00470c00();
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
class RangeError_00470c00
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_00470c00(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_00470c00();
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
#define length_error LengthError_00470c00
#define out_of_range RangeError_00470c00
#include <vector>
#include <list>
#include <xtree>
#include <map>
#include <hash_map>
#undef length_error
#undef out_of_range

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void Free_00470c00(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
__forceinline void FreeInline_00470c00(void* pBlock)
{
    if (!TryFreeForced_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
__forceinline void* Allocate_00470c00(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}

// The free blocks of one size, shared by all lists and trees of the tracker with nodes of that kind.
// src: GUESS (confidence: low)
template <int iSize, int iKind>
struct FreeList_00470c00;
// src: GUESS (confidence: low)
struct PoolItem_00470050;
// src: GUESS (confidence: low) [0x06027a48]
extern PoolItem_00470050* g_pFreeItems_06027a48;
// src: GUESS (confidence: low) [0x00470050]
void GrowPool_00470050();
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<8, 0>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_00470050 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a48; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a48 = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_00470050(); }
};
// src: GUESS (confidence: low)
struct PoolItem_004757c0;
// src: GUESS (confidence: low) [0x06027a54]
extern PoolItem_004757c0* g_pFreeItems_06027a54;
// src: GUESS (confidence: low) [0x004757c0]
void GrowPool_004757c0();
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
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_004757c0(); }
};
// src: GUESS (confidence: low)
struct PoolItem_00475fd0;
// src: GUESS (confidence: low) [0x06027a58]
extern PoolItem_00475fd0* g_pFreeItems_06027a58;
// src: GUESS (confidence: low) [0x00475fd0]
void GrowPool_00475fd0();
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<4, 0>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_00475fd0 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a58; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a58 = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_00475fd0(); }
};
// src: GUESS (confidence: low)
struct PoolItem_00476120;
// src: GUESS (confidence: low) [0x06027a68]
extern PoolItem_00476120* g_pFreeItems_06027a68;
// src: GUESS (confidence: low) [0x00476120]
void GrowPool_00476120();
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<16, 0>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_00476120 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a68; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a68 = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_00476120(); }
};
// src: GUESS (confidence: low)
struct PoolItem_00476040;
// src: GUESS (confidence: low) [0x06027a5c]
extern PoolItem_00476040* g_pFreeItems_06027a5c;
// src: GUESS (confidence: low) [0x00476040]
void GrowPool_00476040();
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<80, 1>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_00476040 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a5c; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a5c = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_00476040(); }
};
// src: GUESS (confidence: low)
struct PoolItem_004760b0;
// src: GUESS (confidence: low) [0x06027a60]
extern PoolItem_004760b0* g_pFreeItems_06027a60;
// src: GUESS (confidence: low) [0x004760b0]
void GrowPool_004760b0();
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<4, 1>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_004760b0 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a60; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a60 = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_004760b0(); }
};
// src: GUESS (confidence: low)
struct PoolItem_00476190;
// src: GUESS (confidence: low) [0x06027a6c]
extern PoolItem_00476190* g_pFreeItems_06027a6c;
// src: GUESS (confidence: low) [0x00476190]
void GrowPool_00476190();
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<4, 2>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_00476190 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a6c; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a6c = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_00476190(); }
};
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<16, 2>
{
    // src: GUESS (confidence: low)
    typedef PoolItem_00476120 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pFreeItems_06027a68; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pFreeItems_06027a68 = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_00476120(); }
};
// src: GUESS (confidence: low)
struct Node_00475180;
// src: GUESS (confidence: low) [0x06027a64]
extern Node_00475180* g_pkFree_00475180;
// src: GUESS (confidence: low) [0x00475d70]
void GrowPool_00475d70();
// src: GUESS (confidence: low)
template <>
struct FreeList_00470c00<40, 0>
{
    // src: GUESS (confidence: low)
    typedef Node_00475180 Item;
    // src: GUESS (confidence: low)
    static Item* Head() { return g_pkFree_00475180; }
    // src: GUESS (confidence: low)
    static void SetHead(Item* pItem) { g_pkFree_00475180 = pItem; }
    // src: GUESS (confidence: low)
    static void Grow() { GrowPool_00475d70(); }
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
    pointer allocate(size_type n)
    {
        if (n == 1)
        {
            typedef FreeList_00470c00<sizeof(T), iKind> List;
            if (List::Head() == 0)
                List::Grow();
            typename List::Item* pItem = List::Head();
            if (pItem != 0)
                List::SetHead(*(typename List::Item**)pItem);
            return (pointer)pItem;
        }
        return (pointer)Allocate_00470c00(n * sizeof(T));
    }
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

// An allocator that takes everything from malloc.
// src: GUESS (confidence: low)
template <class T>
class MallocAllocator_00470c00 : public std::allocator<T>
{
public:
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef MallocAllocator_00470c00<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    MallocAllocator_00470c00() {}
    // src: GUESS (confidence: low)
    template <class U>
    MallocAllocator_00470c00(const MallocAllocator_00470c00<U>&) {}
    // src: LIB
    T* allocate(size_t n) { return (T*)malloc(n * sizeof(T)); }
    // src: LIB
    void deallocate(T* p, size_t) { Free_00470c00(p); }
};

// What was allocated at one place of the source code, or in one pool.
// src: GUESS (confidence: low)
struct Usage_00470c00
{
    // src: GUESS (confidence: low) [0x004701f0]
    __declspec(noinline) Usage_00470c00(unsigned int uiSize, unsigned __int64 uiKey, int iPool, int iTag)
    {
        m_uiTotalAllocations = 1;
        m_ui04 = 1;
        m_uiTotalBytes = uiSize;
        m_ui0c = uiSize;
        m_uiActiveBytes = uiSize;
        m_uiActiveAllocations = 1;
        m_i18 = 0;
        m_ui1c = uiSize;
        m_ui20 = uiSize;
        m_ui24 = uiSize;
        m_ui28 = uiSize;
        m_szFile = (char*)(unsigned int)(uiKey >> 32);
        m_iLine = (int)uiKey;
        m_iPool = iPool;
        m_iTag = iTag;
        m_bOwnsFile = false;
    }
    // src: GUESS (confidence: low) [0x00470240]
    __declspec(noinline) void Add(unsigned int uiSize)
    {
        ++m_uiTotalAllocations;
        ++m_ui04;
        m_uiTotalBytes += uiSize;
        m_ui0c += uiSize;
        m_uiActiveBytes += uiSize;
        ++m_uiActiveAllocations;
        if (m_ui1c > uiSize)
            m_ui1c = uiSize;
        if (m_ui20 < uiSize)
            m_ui20 = uiSize;
        if (m_ui24 > uiSize)
            m_ui24 = uiSize;
        if (m_ui28 < uiSize)
            m_ui28 = uiSize;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Usage_00470c00()
    {
        if (m_bOwnsFile)
            Free_00470c00(m_szFile);
    }

    unsigned int m_uiTotalAllocations;   // src: GUESS (confidence: low)
    unsigned int m_ui04;                 // src: GUESS (confidence: low)
    unsigned int m_uiTotalBytes;         // +0x08, src: GUESS (confidence: low)
    unsigned int m_ui0c;                 // src: GUESS (confidence: low)
    unsigned int m_uiActiveBytes;        // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiActiveAllocations;  // +0x14, src: GUESS (confidence: low)
    int m_i18;                           // src: GUESS (confidence: low)
    unsigned int m_ui1c;                 // src: GUESS (confidence: low)
    unsigned int m_ui20;                 // src: GUESS (confidence: low)
    unsigned int m_ui24;                 // src: GUESS (confidence: low)
    unsigned int m_ui28;                 // src: GUESS (confidence: low)
    char* m_szFile;                      // +0x2c, src: GUESS (confidence: low)
    int m_iLine;                         // +0x30, src: GUESS (confidence: low)
    int m_iPool;                         // +0x34, src: GUESS (confidence: low)
    int m_iTag;                          // +0x38, src: GUESS (confidence: low)
    bool m_bOwnsFile;                    // +0x3c, src: GUESS (confidence: low)
};
namespace std
{
// src: LIB
template <>
struct pair<unsigned __int64, Usage_00470c00>
{
    typedef unsigned __int64 first_type;   // src: LIB
    typedef Usage_00470c00 second_type;  // src: LIB
    // src: LIB
    pair(const first_type& _Val1, const second_type& _Val2) : first(_Val1), second(_Val2) {}
    // src: LIB
    __forceinline ~pair() {}

    first_type first;    // src: LIB
    second_type second;  // src: LIB
};
// src: LIB
template <>
struct pair<const unsigned __int64, Usage_00470c00>
{
    typedef const unsigned __int64 first_type;   // src: LIB
    typedef Usage_00470c00 second_type;  // src: LIB
    // src: LIB
    pair(const first_type& _Val1, const second_type& _Val2) : first(_Val1), second(_Val2) {}
    // src: LIB
    template <class _Other1, class _Other2>
    pair(const pair<_Other1, _Other2>& _Right) : first(_Right.first), second(_Right.second)
    {
    }
    // src: LIB
    __forceinline ~pair() {}

    first_type first;    // src: LIB
    second_type second;  // src: LIB
};
}  // namespace std
// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned __int64, Usage_00470c00,
    stdext::hash_compare<unsigned __int64, std::less<unsigned __int64> >,
    PoolAllocator_00470c00<std::pair<const unsigned __int64, Usage_00470c00>, 1> > UsageMap_00470c00;


// Windows' functions used here.
// src: SDK
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plValue);

// The number of the frame, and the number that the next block gets.
// src: GUESS (confidence: low) [0x060274fc]
extern int g_iFrame_060274fc;
// src: GUESS (confidence: low) [0x06027500]
extern long g_lNextId_06027500;
// Whether the tracker's own memory is counted.
// src: GUESS (confidence: low) [0x060274b8]
extern int g_iCounting_060274b8;
// src: GUESS (confidence: low)
struct NoCounting_00470c00
{
    // src: GUESS (confidence: low)
    __forceinline NoCounting_00470c00() : m_iCounting(g_iCounting_060274b8)
    {
        if (m_iCounting)
            g_iCounting_060274b8 = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~NoCounting_00470c00()
    {
        if (m_iCounting)
            g_iCounting_060274b8 = 1;
    }

    int m_iCounting;  // src: GUESS (confidence: low)
};

// The functions a program was in when it asked for memory.
// src: GUESS (confidence: low)
typedef std::vector<unsigned __int64, PoolAllocator_00470c00<unsigned __int64, 0> > Addresses_00470c00;
// Opens the library's list.
// src: GUESS (confidence: low)
struct OpenAddresses_00470980 : public Addresses_00470c00
{
    // src: LIB
    __forceinline void TidyInline()
    {
        if (_Myfirst != 0)
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
};
// src: GUESS (confidence: low)
struct CallStack_00470c00
{
    // src: GUESS (confidence: low)
    CallStack_00470c00() : m_iBlocks(0) {}
    // src: GUESS (confidence: low)
    __forceinline static void* operator new(size_t uiSize) { return Allocate_00470c00(uiSize); }

    // The list's own cleanup, in line.
    // src: LIB
    __forceinline void FreeAddresses() { ((OpenAddresses_00470980&)m_kAddresses).TidyInline(); }

    Addresses_00470c00 m_kAddresses;  // src: GUESS (confidence: low)
    int m_iBlocks;                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027a4c]
extern CallStack_00470c00* g_pkCallStack_06027a4c;
// Takes the last address off g_pkCallStack_06027a4c.
// src: GUESS (confidence: low) [0x00472910]
void PopStack_00825a80();

// FireWorks' debug helper, with only what this file needs.
// src: SDK (FDebugHelper.h)
class FDebugHelper
{
public:
    // src: GUESS (confidence: low) [0x00490e60]
    bool GetCallStack_00490e60(CallStack_00470c00* pkStack, int iSkip, int iMax);

private:
    friend class FMemTracker;
    // src: SDK (FDebugHelper.h) [0x0602753c]
    static FDebugHelper* pInstance;
};

// A block of memory that is in use.
// src: GUESS (confidence: low)
struct Item_00470c00
{
    // src: GUESS (confidence: low) [0x004700f0]
    __declspec(noinline) Item_00470c00(int iSize, int iMarker, int iAlignment, const char* szSource, int iLine, int iPool,
        int iTag, int iHeap)
    {
        m_iSize = iSize;
        m_i08 = 0;
        m_iAllocMarker = iMarker;
        m_iFreeMarker = -1;
        m_iAlignment = iAlignment;
        m_iPool = iPool;
        m_iTag = iTag;
        m_iHeap = iHeap;
        m_iFreeFrame = -1;
        m_szSource = (char*)szSource;
        m_iLine = iLine;
        m_i38 = 0;
        m_i3c = 0;
        m_bOwnsSource = false;
        m_pkStack = 0;
        m_iAllocFrame = g_iFrame_060274fc;
        m_iId = InterlockedIncrement(&g_lNextId_06027500);
    }
    // src: GUESS (confidence: low) [0x00470160]
    __declspec(noinline) Item_00470c00(int iSize, int iMarker, int iAlignment, const char* szSource, int iLine, int iPool,
        int iTag, int iHeap, CallStack_00470c00* pkStack)
    {
        m_iSize = iSize;
        m_i08 = 0;
        m_iAllocMarker = iMarker;
        m_iFreeMarker = -1;
        m_iAlignment = iAlignment;
        m_iPool = iPool;
        m_iTag = iTag;
        m_iHeap = iHeap;
        m_iFreeFrame = -1;
        m_szSource = (char*)szSource;
        m_iLine = iLine;
        m_i38 = 0;
        m_i3c = 0;
        m_bOwnsSource = false;
        m_pkStack = pkStack;
        m_iAllocFrame = g_iFrame_060274fc;
        m_iId = InterlockedIncrement(&g_lNextId_06027500);
    }
    // src: GUESS (confidence: low)
    __forceinline ~Item_00470c00()
    {
        if (m_bOwnsSource)
            Free_00470c00(m_szSource);
    }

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
namespace std
{
// src: LIB
template <>
struct pair<void* const, Item_00470c00>
{
    typedef void* const first_type;   // src: LIB
    typedef Item_00470c00 second_type;  // src: LIB
    // src: LIB
    pair(const first_type& _Val1, const second_type& _Val2) : first(_Val1), second(_Val2) {}
    // src: LIB
    template <class _Other1, class _Other2>
    pair(const pair<_Other1, _Other2>& _Right) : first(_Right.first), second(_Right.second)
    {
    }
    // src: LIB
    __forceinline ~pair() {}

    first_type first;    // src: LIB
    second_type second;  // src: LIB
};
}  // namespace std
// src: GUESS (confidence: low)
typedef stdext::hash_map<void*, Item_00470c00, stdext::hash_compare<void*, std::less<void*> >,
    PoolAllocator_00470c00<std::pair<void* const, Item_00470c00>, 0> > ItemMap_00470c00;
// src: GUESS (confidence: low)
typedef std::list<std::pair<void* const, Item_00470c00>, PoolAllocator_00470c00<std::pair<void* const, Item_00470c00>, 0> >
    ItemList_00470c00;
// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned int, int, stdext::hash_compare<unsigned int, std::less<unsigned int> >,
    PoolAllocator_00470c00<std::pair<const unsigned int, int>, 2> > BlockMap_00470c00;
// src: GUESS (confidence: low)
typedef std::map<unsigned __int64, CallStack_00470c00*, std::less<unsigned __int64>,
    PoolAllocator_00470c00<std::pair<const unsigned __int64, CallStack_00470c00*>, 0> > StackMap_00470c00;

// What was allocated in one frame, or altogether.
// src: GUESS (confidence: low)
struct Frame_00470c00
{
    // src: GUESS (confidence: low)
    __forceinline Frame_00470c00()
        : m_iFrame(0), m_uiAllocations(0), m_uiBytes(0), m_i0c(0), m_iFrees(0), m_iFreedBytes(0), m_uiSmallest(0),
          m_uiLargest(0), m_iSmallestFree(0), m_iLargestFree(0)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline Frame_00470c00(int iFrame)
        : m_iFrame(iFrame), m_uiAllocations(0), m_uiBytes(0), m_i0c(0), m_iFrees(0), m_iFreedBytes(0), m_uiSmallest(0),
          m_uiLargest(0), m_iSmallestFree(0), m_iLargestFree(0)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(unsigned int uiSize)
    {
        ++m_uiAllocations;
        m_uiBytes += uiSize;
        if (m_uiSmallest > uiSize)
            m_uiSmallest = uiSize;
        if (m_uiLargest < uiSize)
            m_uiLargest = uiSize;
    }

    // src: GUESS (confidence: low)
    __forceinline void Remove(unsigned int uiSize)
    {
        ++m_iFrees;
        m_iFreedBytes += uiSize;
        if ((unsigned int)m_iSmallestFree > uiSize)
            m_iSmallestFree = uiSize;
        if ((unsigned int)m_iLargestFree < uiSize)
            m_iLargestFree = uiSize;
    }

    int m_iFrame;                  // src: GUESS (confidence: low)
    unsigned int m_uiAllocations;  // src: GUESS (confidence: low)
    unsigned int m_uiBytes;        // src: GUESS (confidence: low)
    int m_i0c;                     // src: GUESS (confidence: low)
    int m_iFrees;                  // src: GUESS (confidence: low)
    int m_iFreedBytes;             // src: GUESS (confidence: low)
    unsigned int m_uiSmallest;     // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLargest;      // src: GUESS (confidence: low)
    int m_iSmallestFree;           // src: GUESS (confidence: low)
    int m_iLargestFree;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<Frame_00470c00, MallocAllocator_00470c00<Frame_00470c00> > FrameList_00470c00;
// A FireWorks string's text, let go.
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    void Release();  // src: GUESS (confidence: low) [0x0040a6b0]
};
// src: GUESS (confidence: low)
class List_004391c0
{
public:
    // src: GUESS (confidence: low) [0x004391c0]
    static void __stdcall Clear(List_004391c0* pkThis);
};

// The library's functions that the original calls and that would be put in line here: their own code, but
// __declspec(noinline).
namespace std
{
// src: LIB [0x004729e0]
template <>
__declspec(noinline) ItemList_00470c00::iterator ItemList_00470c00::erase(const_iterator _Where)
{
    _Nodeptr _Pnode = (_Where++)._Mynode();
    if (_Pnode != _Myhead)
    {
        _Nextnode(_Prevnode(_Pnode)) = _Nextnode(_Pnode);
        _Prevnode(_Nextnode(_Pnode)) = _Prevnode(_Pnode);
        this->_Alnod.destroy(_Pnode);
        this->_Alnod.deallocate(_Pnode, 1);
        --_Mysize;
    }
    return _Make_iter(_Where);
}
// Another list's function, which is the same code.
// src: LIB [0x004391c0]
template <>
__forceinline void FrameList_00470c00::clear()
{
    List_004391c0::Clear((List_004391c0*)this);
}
// src: LIB [0x004743f0]
template <>
__declspec(noinline) FrameList_00470c00::_Nodeptr FrameList_00470c00::_Buynode(_Nodeptr _Next, _Nodeptr _Prev,
    const Frame_00470c00& _Val)
{
    _Nodeptr _Pnode = this->_Alnod.allocate(1);
    this->_Alptr.construct(&_Nextnode(_Pnode), _Next);
    this->_Alptr.construct(&_Prevnode(_Pnode), _Prev);
    this->_Alval.construct(&_Myval(_Pnode), _Val);
    return _Pnode;
}
// src: LIB
template <>
__forceinline void FrameList_00470c00::_Insert(const_iterator _Where, const Frame_00470c00& _Val)
{
    _Nodeptr _Pnode = _Where._Mynode();
    _Nodeptr _Newnode = _Buynode(_Pnode, _Prevnode(_Pnode), _Val);
    _Incsize(1);
    _Prevnode(_Pnode) = _Newnode;
    _Nextnode(_Prevnode(_Newnode)) = _Newnode;
}
// src: LIB [0x00472a50]
template <>
__declspec(noinline) void FrameList_00470c00::push_back(const Frame_00470c00& _Val)
{
    _Insert(end(), _Val);
}
// src: LIB [0x0046ff40]
template <>
__declspec(noinline) void Addresses_00470c00::_Tidy()
{
    if (_Myfirst != 0)
    {
        _Destroy(_Myfirst, _Mylast);
        this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
    }
    _Myfirst = 0, _Mylast = 0, _Myend = 0;
}
// src: LIB
typedef _Tmap_traits<unsigned __int64, CallStack_00470c00*, less<unsigned __int64>,
    PoolAllocator_00470c00<pair<const unsigned __int64, CallStack_00470c00*>, 0>, false> StackTraits_00470c00;
// src: LIB
typedef _Tree<StackTraits_00470c00> StackTree_00470c00;
// src: LIB [0x00474660]
template <>
__declspec(noinline) StackTree_00470c00::_Nodeptr StackTree_00470c00::_Lbound(const key_type& _Keyval) const
{
    _Nodeptr _Pnode = _Root();
    _Nodeptr _Wherenode = _Myhead;
    while (!_Isnil(_Pnode))
        if (_Key(_Pnode) < _Keyval)
            _Pnode = _Right(_Pnode);
        else
        {
            _Wherenode = _Pnode;
            _Pnode = _Left(_Pnode);
        }
    return _Wherenode;
}
// src: LIB [0x004746a0]
template <>
__declspec(noinline) StackTree_00470c00::_Nodeptr StackTree_00470c00::_Buynode(_Nodeptr _Larg, _Nodeptr _Parg,
    _Nodeptr _Rarg, const value_type& _Val, char _Carg)
{
    _Nodeptr _Wherenode = this->_Alnod.allocate(1);
    new (_Wherenode) _Node(_Larg, _Parg, _Rarg, _Val, _Carg);
    return _Wherenode;
}
// The library's rotations again, always in line.
// src: LIB
template <class Node>
__forceinline void RotateLeft_00470c00(Node* pkWhere, Node*& pkHead)
{
    Node* pkNode = pkWhere->_Right;
    pkWhere->_Right = pkNode->_Left;
    if (!pkNode->_Left->_Isnil)
        pkNode->_Left->_Parent = pkWhere;
    pkNode->_Parent = pkWhere->_Parent;
    if (pkWhere == pkHead->_Parent)
        pkHead->_Parent = pkNode;
    else if (pkWhere == pkWhere->_Parent->_Left)
        pkWhere->_Parent->_Left = pkNode;
    else
        pkWhere->_Parent->_Right = pkNode;
    pkNode->_Left = pkWhere;
    pkWhere->_Parent = pkNode;
}
// src: LIB
template <class Node>
__forceinline void RotateRight_00470c00(Node* pkWhere, Node*& pkHead)
{
    Node* pkNode = pkWhere->_Left;
    pkWhere->_Left = pkNode->_Right;
    if (!pkNode->_Right->_Isnil)
        pkNode->_Right->_Parent = pkWhere;
    pkNode->_Parent = pkWhere->_Parent;
    if (pkWhere == pkHead->_Parent)
        pkHead->_Parent = pkNode;
    else if (pkWhere == pkWhere->_Parent->_Right)
        pkWhere->_Parent->_Right = pkNode;
    else
        pkWhere->_Parent->_Left = pkNode;
    pkNode->_Right = pkWhere;
    pkWhere->_Parent = pkNode;
}
// src: LIB [0x00473af0]
template <>
__declspec(noinline) void StackTree_00470c00::_Lrotate(_Nodeptr _Wherenode)
{
    RotateLeft_00470c00(_Wherenode, _Myhead);
}
// src: LIB [0x00473b40]
template <>
__declspec(noinline) void StackTree_00470c00::_Rrotate(_Nodeptr _Wherenode)
{
    RotateRight_00470c00(_Wherenode, _Myhead);
}
// src: LIB [0x004757a0]
template <>
__declspec(noinline) StackTree_00470c00::_Nodeptr StackTree_00470c00::_Max(_Nodeptr _Pnode)
{
    while (!_Isnil(_Right(_Pnode)))
        _Pnode = _Right(_Pnode);
    return _Pnode;
}
// src: LIB [0x00474f80]
template <>
__declspec(noinline) void StackTree_00470c00::const_iterator::_Inc()
{
    if (_Isnil(_Ptr))
        ;
    else if (!_Isnil(_Right(_Ptr)))
        _Ptr = _Min(_Right(_Ptr));
    else
    {
        _Nodeptr _Pnode;
        while (!_Isnil(_Pnode = _Parent(_Ptr)) && _Ptr == _Right(_Pnode))
            _Ptr = _Pnode;
        _Ptr = _Pnode;
    }
}
// src: LIB [0x00475670]
template <>
__declspec(noinline) void StackTree_00470c00::const_iterator::_Dec()
{
    if (_Isnil(_Ptr))
        _Ptr = _Right(_Ptr);
    else if (!_Isnil(_Left(_Ptr)))
    {
        _Nodeptr _Pnode = _Left(_Ptr);
        while (!_Isnil(_Right(_Pnode)))
            _Pnode = _Right(_Pnode);
        _Ptr = _Pnode;
    }
    else
    {
        _Nodeptr _Pnode;
        while (!_Isnil(_Pnode = _Parent(_Ptr)) && _Ptr == _Left(_Pnode))
            _Ptr = _Pnode;
        if (!_Isnil(_Ptr))
            _Ptr = _Pnode;
    }
}
// The library's step to the next place in the tree, in line.
// src: LIB
struct Step_00470980 : public StackTree_00470c00
{
    // src: LIB
    static __forceinline void Next(_Nodeptr& _Ptr)
    {
        if (_Isnil(_Ptr))
            ;
        else if (!_Isnil(_Right(_Ptr)))
            _Ptr = _Min(_Right(_Ptr));
        else
        {
            _Nodeptr _Pnode;
            while (!_Isnil(_Pnode = _Parent(_Ptr)) && _Ptr == _Right(_Pnode))
                _Ptr = _Pnode;
            _Ptr = _Pnode;
        }
    }
    // src: GUESS (confidence: low)
    static __forceinline void NextPlace(iterator& kPlace) { Next(*(_Nodeptr*)&kPlace); }
};
// src: LIB [0x00473860]
template <>
__declspec(noinline) void StackTree_00470c00::_Erase(_Nodeptr _Rootnode)
{
    for (_Nodeptr _Pnode = _Rootnode; !_Isnil(_Pnode); _Rootnode = _Pnode)
    {
        _Erase(_Right(_Pnode));
        _Pnode = _Left(_Pnode);
        this->_Alnod.destroy(_Rootnode);
        this->_Alnod.deallocate(_Rootnode, 1);
    }
}
// src: LIB [0x004745a0]
template <>
__declspec(noinline) StackTree_00470c00::iterator StackTree_00470c00::erase(const_iterator _First, const_iterator _Last)
{
    if (_First == begin() && _Last == end())
    {
        clear();
        return begin();
    }
    while (_First != _Last)
    {
        const_iterator _Where = _First;
        Step_00470980::Next(_First._Ptr);
        erase(_Where);
    }
    return iterator(_First._Ptr);
}
// src: LIB [0x004738b0]
template <>
__declspec(noinline) StackTree_00470c00::iterator StackTree_00470c00::_Insert(bool _Addleft, _Nodeptr _Wherenode,
    const value_type& _Val)
    {
    if (max_size() - 1 <= _Mysize)
        _THROW(LengthError_00470c00, "map/set<T> too long");
    _Nodeptr _Newnode = _Buynode(_Myhead, _Wherenode, _Myhead,
        _Val, _Red);
    ++_Mysize;
    if (_Wherenode == _Myhead)
        {
        _Root() = _Newnode;
        _Lmost() = _Newnode, _Rmost() = _Newnode;
        }
    else if (_Addleft)
        {
        _Left(_Wherenode) = _Newnode;
        if (_Wherenode == _Lmost())
            _Lmost() = _Newnode;
        }
    else
        {
        _Right(_Wherenode) = _Newnode;
        if (_Wherenode == _Rmost())
            _Rmost() = _Newnode;
        }
    for (_Nodeptr _Pnode = _Newnode; _Color(_Parent(_Pnode)) == _Red; )
        if (_Parent(_Pnode) == _Left(_Parent(_Parent(_Pnode))))
            {
            _Wherenode = _Right(_Parent(_Parent(_Pnode)));
            if (_Color(_Wherenode) == _Red)
                {
                _Color(_Parent(_Pnode)) = _Black;
                _Color(_Wherenode) = _Black;
                _Color(_Parent(_Parent(_Pnode))) = _Red;
                _Pnode = _Parent(_Parent(_Pnode));
                }
            else
                {
                if (_Pnode == _Right(_Parent(_Pnode)))
                    {
                    _Pnode = _Parent(_Pnode);
                    RotateLeft_00470c00(_Pnode, _Myhead);
                    }
                _Color(_Parent(_Pnode)) = _Black;
                _Color(_Parent(_Parent(_Pnode))) = _Red;
                RotateRight_00470c00(_Parent(_Parent(_Pnode)), _Myhead);
                }
            }
        else
            {
            _Wherenode = _Left(_Parent(_Parent(_Pnode)));
            if (_Color(_Wherenode) == _Red)
                {
                _Color(_Parent(_Pnode)) = _Black;
                _Color(_Wherenode) = _Black;
                _Color(_Parent(_Parent(_Pnode))) = _Red;
                _Pnode = _Parent(_Parent(_Pnode));
                }
            else
                {
                if (_Pnode == _Left(_Parent(_Pnode)))
                    {
                    _Pnode = _Parent(_Pnode);
                    _Rrotate(_Pnode);
                    }
                _Color(_Parent(_Pnode)) = _Black;
                _Color(_Parent(_Parent(_Pnode))) = _Red;
                RotateLeft_00470c00(_Parent(_Parent(_Pnode)), _Myhead);
                }
            }
    _Color(_Root()) = _Black;
    return (_TREE_ITERATOR(_Newnode));
    }
}  // namespace std

namespace stdext
{
// src: LIB
typedef _Hash<_Hmap_traits<unsigned __int64, Usage_00470c00, hash_compare<unsigned __int64, std::less<unsigned __int64> >,
    PoolAllocator_00470c00<std::pair<const unsigned __int64, Usage_00470c00>, 1>, false> > UsageHash_00470c00;
// The library's own, but always in line.
// src: LIB
template <>
__forceinline void UsageHash_00470c00::_Reinsert()
{
    for (iterator _Next = begin(); _Next != *_Vec.begin(); _Next = begin())
        _Insert(*_Next, _Next);
}
}  // namespace stdext

// The sum of the addresses, which tells the call stacks apart.
// src: GUESS (confidence: low) [0x00470db0]
static __declspec(noinline) unsigned __int64 GetSum_00470db0(const CallStack_00470c00& kStack)
{
    unsigned __int64 uiSum = 0;
    for (Addresses_00470c00::const_iterator it = kStack.m_kAddresses.begin(); it != kStack.m_kAddresses.end(); ++it)
        uiSum += *it;
    return uiSum;
}

// src: GUESS (confidence: low) [0x00470b60]
static __declspec(noinline) CallStack_00470c00* DeleteStack_00470b60(CallStack_00470c00* pkStack)
{
    pkStack->~CallStack_00470c00();
    Free_00470c00(pkStack);
    return pkStack;
}

// src: SDK
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
// src: SDK
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long dwTlsIndex);

// A thread-local slot; the index is -1 when there is none.
// src: GUESS (confidence: low)
class TlsSlot_00470320
{
public:
    // src: GUESS (confidence: low)
    __forceinline TlsSlot_00470320() : m_dwIndex((unsigned long)-1) { m_dwIndex = TlsAlloc(); }
    // src: GUESS (confidence: low)
    __forceinline ~TlsSlot_00470320()
    {
        if (m_dwIndex != (unsigned long)-1)
        {
            TlsFree(m_dwIndex);
            m_dwIndex = (unsigned long)-1;
        }
    }

    unsigned long m_dwIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00470320
{
public:
    // src: GUESS (confidence: low)
    __forceinline Lock_00470320() { InitializeCriticalSection(&m_kSection); }
    // src: GUESS (confidence: low)
    __forceinline ~Lock_00470320() { DeleteCriticalSection(&m_kSection); }

    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};
// A FireWorks string's own functions.
// src: GUESS (confidence: low)
class String_0040a570
{
public:
    String_0040a570(const String_0040a570& kOther);  // src: GUESS (confidence: low) [0x0040a570]
    void Reserve(int iLength);  // src: GUESS (confidence: low) [0x00460580]
};
// A FireWorks string, as the tracker's list of markers has it.
// src: GUESS (confidence: low)
class Marker_00470c00
{
public:
    // src: GUESS (confidence: low)
    __forceinline Marker_00470c00(const Marker_00470c00& kOther)
    {
        ((String_0040a570*)this)->String_0040a570::String_0040a570((const String_0040a570&)kOther);
    }
    // src: GUESS (confidence: low)
    __forceinline ~Marker_00470c00() { ((FStringRef_0040a6b0*)this)->Release(); }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszText)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline Marker_00470c00& operator=(const Marker_00470c00& kOther)
    {
        const char* const pszText = kOther.m_pszText;
        const int iLength = kOther.GetLength();
        if (iLength >= 0 && pszText != m_pszText)
        {
            if (iLength != 0 && pszText != 0)
            {
                ((String_0040a570*)this)->Reserve(iLength);
                memmove(m_pszText, pszText, iLength);
                m_pszText[GetLength()] = 0;
            }
            else if (GetLength() != 0)
            {
                m_pszText[0] = 0;
                ((int*)m_pszText)[-2] = 0;
            }
        }
        return *this;
    }

    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::basic_string<char, std::char_traits<char>, MallocAllocator_00470c00<char> > Name_00470c00;
// The library's steps for a list of strings; other files have them.
namespace std
{
// src: LIB [0x00465a00]
template <>
void fill<Marker_00470c00*, Marker_00470c00>(Marker_00470c00* _First, Marker_00470c00* _Last, const Marker_00470c00& _Val);
}  // namespace std
namespace stdext
{
// src: LIB [0x00465940]
template <>
Marker_00470c00* _Unchecked_move_backward<Marker_00470c00*, Marker_00470c00*>(
    Marker_00470c00* _First, Marker_00470c00* _Last, Marker_00470c00* _Dest);
}  // namespace stdext
// src: GUESS (confidence: low)
typedef std::vector<Marker_00470c00, MallocAllocator_00470c00<Marker_00470c00> > Markers_00470c00;
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_00474880(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low) [0x00473f50]
Marker_00470c00* __stdcall FillNames_00473f50(Marker_00470c00* pkFirst, unsigned int uiCount, const Marker_00470c00& kName)
{
    unsigned int i = uiCount;
    Marker_00470c00* pkDest = pkFirst;
    for (; i > 0; --i, ++pkDest)
        ::new ((void*)pkDest) Marker_00470c00(kName);
    return pkFirst + uiCount;
}
// src: GUESS (confidence: low) [0x00473ed0]
static __declspec(noinline) void DestroyNames_00473ed0(Marker_00470c00* pkFirst, Marker_00470c00* pkLast)
{
    for (; pkFirst != pkLast; ++pkFirst)
        ((FStringRef_0040a6b0*)pkFirst)->Release();
}
// The library's loops over these names, always in line, as in the original.
namespace std
{
// src: LIB
template <class _InIt>
__forceinline Marker_00470c00* _Uninit_copy(_InIt _First, _InIt _Last, Marker_00470c00* _Dest,
    MallocAllocator_00470c00<Marker_00470c00>& _Al, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag)
{
    for (; _First != _Last; ++_Dest, ++_First)
        _Al.construct(_Dest, *_First);
    return _Dest;
}
// src: LIB
__forceinline void _Destroy_range(Marker_00470c00* _First, Marker_00470c00* _Last,
    MallocAllocator_00470c00<Marker_00470c00>& _Al, _Nonscalar_ptr_iterator_tag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
// src: LIB
__forceinline void _Uninit_fill_n(Marker_00470c00* _First, size_t _Count, const Marker_00470c00& _Val,
    MallocAllocator_00470c00<Marker_00470c00>& _Al, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag)
{
    for (; 0 < _Count; --_Count, ++_First)
        _Al.construct(_First, _Val);
}
// src: LIB
template <>
__forceinline void Markers_00470c00::_Destroy(Marker_00470c00* _First, Marker_00470c00* _Last)
{
    _Destroy_range(_First, _Last, _Alval, _Nonscalar_ptr_iterator_tag());
}
}  // namespace std
// Opens the library's vector.
// src: GUESS (confidence: low)
class OpenMarkers_00474880 : public Markers_00470c00
{
public:
    // src: GUESS (confidence: low) [0x00474880]
    static void __stdcall Insert_00474880(OpenMarkers_00474880* pkThis, iterator kWhere, const Marker_00470c00& kName);
    // src: LIB
    static __forceinline void Push_00474880(OpenMarkers_00474880* pkThis, const Marker_00470c00& kName)
    {
        if (pkThis->size() < pkThis->capacity())
        {
            pointer pkName = pkThis->_Mylast;
            pkThis->_Alval.construct(pkName, kName);
            pkThis->_Mylast = ++pkName;
        }
        else
            Insert_00474880(pkThis, pkThis->end(), kName);
    }
};
void __stdcall OpenMarkers_00474880::Insert_00474880(OpenMarkers_00474880* pkThis, iterator kWhere, const Marker_00470c00& kName)
{
    size_t uiNew = 1;
    size_t uiCapacity = pkThis->capacity();
    if (pkThis->max_size() - pkThis->size() < uiNew)
        pkThis->_Xlen();
    else if (uiCapacity < pkThis->size() + uiNew)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiNew)
            uiCapacity = pkThis->size() + uiNew;
        pointer pkNew = pkThis->_Alval.allocate(uiCapacity);
        size_t uiOffset = kWhere._Myptr - pkThis->_Myfirst;
        FillNames_00473f50(pkNew + uiOffset, uiNew, kName);
        pkThis->_Umove(pkThis->_Myfirst, kWhere._Myptr, pkNew);
        pkThis->_Umove(kWhere._Myptr, pkThis->_Mylast, pkNew + (uiOffset + uiNew));
        uiNew += pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            DestroyNames_00473ed0(pkThis->_Myfirst, pkThis->_Mylast);
            FreeBlock_00474880(pkThis->_Myfirst);
        }
        pkThis->_Myend = pkNew + uiCapacity;
        pkThis->_Mylast = pkNew + uiNew;
        pkThis->_Myfirst = pkNew;
    }
    else if ((size_t)(pkThis->_Mylast - kWhere._Myptr) < uiNew)
    {
        Marker_00470c00 kCopy = kName;
        pkThis->_Umove(kWhere._Myptr, pkThis->_Mylast, kWhere._Myptr + uiNew);
        FillNames_00473f50(pkThis->_Mylast, uiNew - (pkThis->_Mylast - kWhere._Myptr), kCopy);
        pkThis->_Mylast += uiNew;
        std::fill(kWhere._Myptr, pkThis->_Mylast - uiNew, kCopy);
    }
    else
    {
        Marker_00470c00 kCopy = kName;
        pointer pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = pkThis->_Umove(pkOldEnd - uiNew, pkOldEnd, pkThis->_Mylast);
        stdext::_Unchecked_move_backward(kWhere._Myptr, pkOldEnd - uiNew, pkOldEnd);
        std::fill(kWhere._Myptr, kWhere._Myptr + uiNew, kCopy);
    }
}
// The library's push_back for one name.
// src: LIB
__forceinline void PushName_00470c00(Markers_00470c00* pkList, const Marker_00470c00& kName)
{
    OpenMarkers_00474880::Push_00474880((OpenMarkers_00474880*)pkList, kName);
}
namespace std
{
// src: LIB [0x00472fc0]
template <>
__declspec(noinline) void Markers_00470c00::push_back(const Marker_00470c00& _Val)
{
    if (size() < capacity())
    {
        pointer _Ptr = _Mylast;
        _Alval.construct(_Ptr, _Val);
        _Mylast = ++_Ptr;
    }
    else
        OpenMarkers_00474880::Insert_00474880((OpenMarkers_00474880*)this, end(), _Val);
}
}  // namespace std
// The names of the pools and of the kinds of memory.
// src: GUESS (confidence: low)
class List_00474a20
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        // src: GUESS (confidence: low)
        static Node*& Next(Node* pkNode) { return (Node*&)(*pkNode).m_pkNext; }
        // src: GUESS (confidence: low)
        static Node*& Prev(Node* pkNode) { return (Node*&)(*pkNode).m_pkPrev; }
        // src: GUESS (confidence: low)
        static void Construct(Node** ppkWhere, Node* const& pkValue) { new ((void*)ppkWhere) Node*(pkValue); }

        Node* m_pkNext;   // src: GUESS (confidence: low)
        Node* m_pkPrev;   // src: GUESS (confidence: low)
        int m_aiData[5];  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline List_00474a20()
    {
        Node* pkNode = (Node*)operator new(sizeof(Node));
        Node::Construct(&Node::Next(pkNode), pkNode);
        Node::Construct(&Node::Prev(pkNode), pkNode);
        m_pkHead = pkNode;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~List_00474a20()
    {
        Clear(this);
        Free_00470c00(m_pkHead);
        m_pkHead = 0;
    }
    // src: GUESS (confidence: low) [0x00474a20]
    static void __stdcall Clear(List_00474a20* pkThis);

    int m_i00;              // src: GUESS (confidence: low)
    Node* m_pkHead;         // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// The same tracker, as f_00473f90.cpp knows it.
// src: GUESS (confidence: low)
class MemoryNames_00473f90
{
public:
    void SetName(int iId, const char* pszText);  // src: GUESS (confidence: low) [0x00472280]
    void SetDefaultNames();                      // src: GUESS (confidence: low) [0x004723a0]
};
// src: GUESS (confidence: low) [0x00471590]
unsigned long GetWorkingSetSize_00471590();
// What the tracker derives from.
// src: GUESS (confidence: low)
class TrackerBase_00470320
{
public:
    // src: GUESS (confidence: low)
    __forceinline TrackerBase_00470320() {}
    // src: GUESS (confidence: low)
    __forceinline static void operator delete(void* pBlock) { Free_00470c00(pBlock); }
    // src: GUESS (confidence: low) [0x004700c0]
    virtual ~TrackerBase_00470320() {}
    virtual void v04() = 0;  // src: GUESS (confidence: low)
    virtual void v08() = 0;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00470c00]
    virtual void OnMemory_00470c00(void* pOld, void* pNew, unsigned int uiSize, int iAlignment, const char* szSource, int iLine,
        int iPool, int iTag, int iHeap) = 0;
    virtual void v10() = 0;                                            // src: GUESS (confidence: low)
    virtual void AddUnknown(unsigned int uiBlock, int iValue) = 0;     // src: GUESS (confidence: low)
    virtual void v18() = 0;                                            // src: GUESS (confidence: low)
    virtual void v1c() = 0;                                            // src: GUESS (confidence: low)
    virtual void v20() = 0;                                            // src: GUESS (confidence: low)
    virtual bool Pause() = 0;                                          // src: GUESS (confidence: low)
    virtual void Resume(bool bActive) = 0;                             // src: GUESS (confidence: low)
};
// This file has its own copies of these three names.
extern const char g_szName_009f86f4[];  // "Granny"     src: GUESS (confidence: low)
extern const char g_szName_009f874c[];  // "Game"       src: GUESS (confidence: low)
extern const char g_szName_009f8838[];  // "DebugMenu"  src: GUESS (confidence: low)
// src: EXE
class FMemTracker : public TrackerBase_00470320
{
public:
    // src: GUESS (confidence: low)
    __forceinline static void* operator new(size_t uiSize) { return Allocate_00470c00(uiSize); }
    // src: GUESS (confidence: low) [0x00470320]
    FMemTracker();
    // src: GUESS (confidence: low) [0x004707e0]
    virtual ~FMemTracker();
    virtual void v04();  // src: GUESS (confidence: low) [0x00470b90]
    virtual void v08();  // src: GUESS (confidence: low) [0x00470bd0]
    // src: GUESS (confidence: low) [0x00470c00]
    virtual void OnMemory_00470c00(void* pOld, void* pNew, unsigned int uiSize, int iAlignment, const char* szSource, int iLine,
        int iPool, int iTag, int iHeap);
    virtual void v10();  // src: GUESS (confidence: low) [0x00470cc0]
    // Remembers a block that the tracker doesn't know.
    // src: GUESS (confidence: low) [0x00470d70]
    virtual void AddUnknown(unsigned int uiBlock, int iValue);
    virtual void v18();                 // src: GUESS (confidence: low) [0x00470ce0]
    virtual void v1c();                 // src: GUESS (confidence: low) [0x00470ca0]
    virtual void v20();                 // src: GUESS (confidence: low) [0x00470d00]
    virtual bool Pause();               // src: GUESS (confidence: low) [0x004702d0]
    virtual void Resume(bool bActive);  // src: GUESS (confidence: low) [0x00470300]
    // Forgets everything.
    // src: GUESS (confidence: low) [0x00470980]
    static void __stdcall Clear_00470980(FMemTracker* pkThis);
    // Starts a new marker, and returns its number.
    // src: GUESS (confidence: low) [0x004721f0]
    int Mark(const char* szName);
    // src: GUESS (confidence: low)
    int Draft_004721f0(const char* szName);
    // src: GUESS (confidence: low) [0x00470de0]
    static __declspec(noinline) void __stdcall Add_00470de0(FMemTracker* pkThis, void* pBlock, unsigned int uiSize,
        int iAlignment, const char* szSource, int iLine, int iPool, int iTag, int iHeap);
    // src: GUESS (confidence: low)
    static __declspec(noinline) void __stdcall Draft_00470de0(FMemTracker* pkThis, void* pBlock, unsigned int uiSize,
        int iAlignment, const char* szSource, int iLine, int iPool, int iTag, int iHeap);
    // Whether the blocks of a pool are recorded.
    // src: GUESS (confidence: low)
    __forceinline bool WantsPool(int iPool) const
    {
        if (m_iFilters)
        {
            int i;
            for (i = 0; i < m_iFilters; ++i)
            {
                if (m_aiFilter[i] == iPool)
                    break;
            }
            if (m_bOnlyFilter == (i != m_iFilters))
                return false;
        }
        return true;
    }
    // src: GUESS (confidence: low) [0x00471360]
    static void __stdcall Remove_00471360(FMemTracker* pkThis, void* pBlock);

    bool m_bStarted;                // src: GUESS (confidence: low)
    bool m_bActive;                 // src: GUESS (confidence: low)
    bool m_bCallStacks;             // src: GUESS (confidence: low)
    bool m_b07;                     // src: GUESS (confidence: low)
    int m_iEvents;                  // +0x008, src: GUESS (confidence: low)
    int m_iSums;                    // src: GUESS (confidence: low)
    int m_iWorkingSet;              // src: GUESS (confidence: low)
    int m_i14;                      // src: GUESS (confidence: low)
    UsageMap_00470c00 m_kUsage;     // +0x018, src: GUESS (confidence: low)
    ItemMap_00470c00 m_kItems;      // +0x044, src: GUESS (confidence: low)
    FrameList_00470c00 m_kFrames;   // +0x070, src: GUESS (confidence: low)
    Frame_00470c00 m_kTotal;        // +0x07c, src: GUESS (confidence: low)
    StackMap_00470c00 m_kStacks;    // +0x0a4, src: GUESS (confidence: low)
    ItemList_00470c00 m_kFreed;     // +0x0b0, src: GUESS (confidence: low)
    BlockMap_00470c00 m_kUnknown;   // +0x0bc, src: GUESS (confidence: low)
    int m_ie8;                      // +0x0e8, src: GUESS (confidence: low)
    bool m_bec;                     // src: GUESS (confidence: low)
    int m_if0;                      // src: GUESS (confidence: low)
    int m_iMarker;                  // +0x0f4, src: GUESS (confidence: low)
    Name_00470c00 m_kName;          // +0x0f8, src: GUESS (confidence: low)
    TlsSlot_00470320 m_kSlot;       // +0x114, src: GUESS (confidence: low)
    Lock_00470320 m_kLock;          // +0x118, src: GUESS (confidence: low)
    bool m_bOnlyFilter;             // +0x130, src: GUESS (confidence: low)
    int m_iFilters;                 // src: GUESS (confidence: low)
    int m_aiFilter[0x20];           // +0x138, src: GUESS (confidence: low)
    Markers_00470c00 m_kMarkers;    // +0x1b8, src: GUESS (confidence: low)
    List_00474a20 m_kNames;         // +0x1c8, src: GUESS (confidence: low)
    int m_i1d4;                     // src: GUESS (confidence: low)
    FDebugHelper* m_pkHelper;       // +0x1d8, src: GUESS (confidence: low)
};
typedef char CheckHelper_00470c00[offsetof(FMemTracker, m_pkHelper) == 0x1d8 ? 1 : -1];
typedef char CheckStacks_00470c00[offsetof(FMemTracker, m_kStacks) == 0xa4 ? 1 : -1];

void __stdcall FMemTracker::Draft_00470de0(FMemTracker* pkThis, void* pBlock, unsigned int uiSize, int iAlignment,
    const char* szSource, int iLine, int iPool, int iTag, int iHeap)
{
    EnterCriticalSection(&pkThis->m_kLock.m_kSection);
    if (pBlock && pkThis->m_bStarted && pkThis->m_bActive)
    {
        pkThis->m_bActive = false;
        if (pkThis->WantsPool(iPool))
        {
            if (pkThis->m_bCallStacks)
            {
                CallStack_00470c00* pkCurrent = g_pkCallStack_06027a4c;
                if (!pkCurrent)
                {
                    pkCurrent = new CallStack_00470c00;
                    g_pkCallStack_06027a4c = pkCurrent;
                }
                FDebugHelper* pkHelper = pkThis->m_pkHelper;
                if (!pkHelper)
                    pkHelper = FDebugHelper::pInstance;
                if ((unsigned int)pkHelper > 1)
                {
                    pkHelper->GetCallStack_00490e60(pkCurrent, 2, 0);
                    pkCurrent = g_pkCallStack_06027a4c;
                    if (pkCurrent->m_kAddresses.size() >= 3)
                    {
                        PopStack_00825a80();
                        PopStack_00825a80();
                        PopStack_00825a80();
                    }
                }
                if (pkCurrent->m_kAddresses.size() != 0)
                {
                    unsigned __int64 uiSum = GetSum_00470db0(*pkCurrent);
                    CallStack_00470c00* pkStack;
                    StackMap_00470c00::iterator it = pkThis->m_kStacks.find(uiSum);
                    if (it == pkThis->m_kStacks.end())
                    {
                        {
                            NoCounting_00470c00 kNoCounting;
                            pkStack = new CallStack_00470c00(*g_pkCallStack_06027a4c);
                        }
                        pkStack->m_iBlocks = 0;
                        pkThis->m_kStacks.insert(StackMap_00470c00::value_type(uiSum, pkStack));
                    }
                    else
                        pkStack = it->second;
                    ++pkStack->m_iBlocks;
                    pkThis->m_kItems.insert(ItemMap_00470c00::value_type(pBlock, Item_00470c00(uiSize, pkThis->m_iMarker,
                        iAlignment, szSource, iLine, iPool, iTag, iHeap, pkStack)));
                }
                else
                    pkThis->m_kItems.insert(ItemMap_00470c00::value_type(pBlock, Item_00470c00(uiSize, pkThis->m_iMarker,
                        iAlignment, szSource, iLine, iPool, iTag, iHeap)));
            }
            else
                pkThis->m_kItems.insert(ItemMap_00470c00::value_type(pBlock, Item_00470c00(uiSize, pkThis->m_iMarker,
                    iAlignment, szSource, iLine, iPool, iTag, iHeap)));
            if (pkThis->m_iSums & 8)
            {
                if (pkThis->m_kFrames.empty())
                    pkThis->m_kFrames._Insert(pkThis->m_kFrames.end(), Frame_00470c00(g_iFrame_060274fc));
                pkThis->m_kFrames.back().Add(uiSize);
            }
            pkThis->m_kTotal.Add(uiSize);
            if (pkThis->m_iSums & 4)
            {
                const unsigned __int64 uiKey = ((unsigned __int64)(int)szSource << 32) | (unsigned int)iLine;
                UsageMap_00470c00::iterator it = pkThis->m_kUsage.find(uiKey);
                if (it != pkThis->m_kUsage.end())
                    it->second.Add(uiSize);
                else
                    pkThis->m_kUsage.insert(std::pair<unsigned __int64, Usage_00470c00>(uiKey,
                        Usage_00470c00(uiSize, uiKey, iPool, iTag)));
            }
        }
        pkThis->m_bActive = true;
    }
    LeaveCriticalSection(&pkThis->m_kLock.m_kSection);
}
#pragma comment(linker, "/include:?Draft_00470de0@FMemTracker@@SGXPAV1@PAXIHPBDHHHH@Z")

__declspec(noinline) void __stdcall FMemTracker::Remove_00471360(FMemTracker* pkThis, void* pBlock)
{
    EnterCriticalSection(&pkThis->m_kLock.m_kSection);
    if (pBlock && pkThis->m_bStarted && pkThis->m_bActive)
    {
        pkThis->m_bActive = false;
        ItemMap_00470c00::iterator it = pkThis->m_kItems.find(pBlock);
        if (it != pkThis->m_kItems.end())
        {
            Item_00470c00& kItem = it->second;
            if (pkThis->m_iSums & 8)
            {
                if (pkThis->m_kFrames.empty())
                    pkThis->m_kFrames.push_back(Frame_00470c00(g_iFrame_060274fc));
                pkThis->m_kFrames.back().Remove(kItem.m_iSize);
            }
            pkThis->m_kTotal.Remove(kItem.m_iSize);
            if (pkThis->m_iSums & 4)
            {
                const unsigned __int64 uiKey = ((unsigned __int64)(int)kItem.m_szSource << 32) | (unsigned int)kItem.m_iLine;
                UsageMap_00470c00::iterator itUsage = pkThis->m_kUsage.find(uiKey);
                if (itUsage != pkThis->m_kUsage.end())
                {
                    itUsage->second.m_uiActiveBytes -= kItem.m_iSize;
                    --itUsage->second.m_uiActiveAllocations;
                }
            }
            if (!(pkThis->m_iSums & 2))
            {
                CallStack_00470c00* pkStack = kItem.m_pkStack;
                if (pkStack && --pkStack->m_iBlocks == 0)
                {
                    const unsigned __int64 uiSum = GetSum_00470db0(*pkStack);
                    DeleteStack_00470b60(pkStack);
                    StackMap_00470c00::iterator itStack = pkThis->m_kStacks.find(uiSum);
                    if (itStack != pkThis->m_kStacks.end())
                        pkThis->m_kStacks.erase(itStack);
                }
                pkThis->m_kItems.erase(it);
            }
            else
            {
                kItem.m_iFreeFrame = g_iFrame_060274fc;
                kItem.m_iFreeMarker = pkThis->m_iMarker;
                pkThis->m_kFreed.push_back(*it);
                pkThis->m_kItems.erase(it);
            }
        }
        else
        {
            BlockMap_00470c00::iterator itUnknown = pkThis->m_kUnknown.find((unsigned int)pBlock);
            if (pkThis->m_kUnknown.end() != itUnknown)
                pkThis->m_kUnknown.erase(itUnknown);
        }
        pkThis->m_bActive = true;
    }
    LeaveCriticalSection(&pkThis->m_kLock.m_kSection);
}

void FMemTracker::OnMemory_00470c00(void* pOld, void* pNew, unsigned int uiSize, int iAlignment, const char* szSource,
    int iLine, int iPool, int iTag, int iHeap)
{
    if (m_iEvents & 1)
    {
        if (pOld)
        {
            if (pNew)
            {
                Remove_00471360(this, pOld);
                Add_00470de0(this, pNew, uiSize, iAlignment, szSource, iLine, iPool, iTag, iHeap);
            }
            else if (uiSize == 0)
                Remove_00471360(this, pOld);
        }
        else if (pNew)
            Add_00470de0(this, pNew, uiSize, iAlignment, szSource, iLine, iPool, iTag, iHeap);
    }
}

// The header of the empty string.
// src: GUESS (confidence: low) [0x060274bc]
extern "C" int s_kEmpty_0040a570;
// src: GUESS (confidence: low)
class MarkerName_00470320
{
public:
    MarkerName_00470320(const char* szText);  // src: GUESS (confidence: low) [0x004218f0]
    // src: GUESS (confidence: low)
    __forceinline MarkerName_00470320() {}
    // src: GUESS (confidence: low)
    __forceinline const Marker_00470c00& Make(const char* szText)
    {
        MarkerName_00470320* pkName;
        if (szText)
            pkName = new (this) MarkerName_00470320(szText);
        else
            pkName = new (this) MarkerName_00470320("");
        return *(const Marker_00470c00*)pkName;
    }
    // src: GUESS (confidence: low)
    __forceinline ~MarkerName_00470320()
    {
        int* const piHeader = (int*)(m_pszText - 12);
        if (piHeader && piHeader != &s_kEmpty_0040a570 && ((short*)piHeader)[5] == 0)
            Free_00470c00(piHeader);
    }

    char* m_pszText;  // src: GUESS (confidence: low)
};
FMemTracker::FMemTracker()
    : m_bStarted(false), m_bActive(false), m_bCallStacks(false), m_b07(false), m_iEvents(3), m_iSums(15), m_iWorkingSet(0),
      m_i14(0), m_ie8(4), m_bec(false), m_if0(60), m_iMarker(0), m_bOnlyFilter(false), m_iFilters(0), m_i1d4(0),
      m_pkHelper(0)
{
    __declspec(align(8)) int iUnused = 0;
    m_iWorkingSet = GetWorkingSetSize_00471590();
    m_bStarted = true;
    m_kMarkers.reserve(32);
    PushName_00470c00(&m_kMarkers, (const Marker_00470c00&)MarkerName_00470320("Startup"));
    MemoryNames_00473f90* const pkNames = (MemoryNames_00473f90*)this;
    pkNames->SetName(0, "Container");
    pkNames->SetName(1, "SBA");
    pkNames->SetName(2, "FireWorks");
    pkNames->SetName(3, "FString");
    pkNames->SetName(4, "FStringPalette");
    pkNames->SetName(5, "FStringHashPalette");
    pkNames->SetName(6, "TinyXML");
    pkNames->SetName(7, "XML");
    pkNames->SetName(8, "FFileIO");
    pkNames->SetName(9, "FireGrafix");
    pkNames->SetName(10, "Textures");
    pkNames->SetName(11, g_szName_009f86f4);
    pkNames->SetName(12, "FireSound");
    pkNames->SetName(13, "Samples");
    pkNames->SetName(14, "FireTune");
    pkNames->SetName(15, "FireWire");
    pkNames->SetName(16, "FireEngine");
    pkNames->SetName(17, "JobManager");
    pkNames->SetName(18, "GFC");
    pkNames->SetName(19, "XXX");
    pkNames->SetName(20, "Lua");
    pkNames->SetName(21, g_szName_009f874c);
    pkNames->SetName(22, "Gamebryo");
    pkNames->SetName(23, "Physics");
    pkNames->SetName(24, "ForkParticles");
    pkNames->SetName(25, "STL");
    pkNames->SetName(26, "Tool");
    pkNames->SetName(27, "GrannyAsset");
    pkNames->SetName(28, "GrannyAssetInstance");
    pkNames->SetName(29, "FGXModelTemplate");
    pkNames->SetName(30, "FGXModelInstance");
    pkNames->SetName(31, "EventSys");
    pkNames->SetName(32, "InstructionCache");
    pkNames->SetName(33, "ResourceManager");
    pkNames->SetName(34, "TriggerSystem");
    pkNames->SetName(35, "FileManager");
    pkNames->SetName(36, "StateMachine");
    pkNames->SetName(37, "FloatVarList");
    pkNames->SetName(38, g_szName_009f8838);
    pkNames->SetDefaultNames();
}
FMemTracker::~FMemTracker()
{
    Clear_00470980(this);
}
// src: GUESS (confidence: low) [0x00470980]
__declspec(noinline) void __stdcall FMemTracker::Clear_00470980(FMemTracker* pkThis)
{
    pkThis->m_bActive = false;
    pkThis->m_kItems.clear();
    for (StackMap_00470c00::iterator it = pkThis->m_kStacks.begin(); it != pkThis->m_kStacks.end(); std::Step_00470980::NextPlace(it))
    {
        CallStack_00470c00* pkStack = it->second;
        if (pkStack)
        {
            pkStack->FreeAddresses();
            Free_00470c00(pkStack);
        }
    }
    pkThis->m_kStacks.clear();
    pkThis->m_kFrames.clear();
    pkThis->m_kUsage.clear();
    pkThis->m_kName.clear();
}
void FMemTracker::AddUnknown(unsigned int uiBlock, int iValue)
{
    m_kUnknown.insert(BlockMap_00470c00::value_type(uiBlock, iValue));
}
int FMemTracker::Draft_004721f0(const char* szName)
{
    __declspec(align(8)) int iUnused = 0;
    const bool bActive = Pause();
    ++m_iMarker;
    m_kMarkers.push_back(MarkerName_00470320().Make(szName));
    Resume(bActive);
    return m_iMarker;
}
#pragma comment(linker, "/include:?Draft_004721f0@FMemTracker@@QAEHPBD@Z")
// Set while the game's own allocator must not be made.
// src: GUESS (confidence: low) [0x060273d7]
extern "C" bool s_bPreventCreation;
// The tracker; 1 while it is being made.
// src: GUESS (confidence: low) [0x06027a50]
extern FMemTracker* g_pkMemTracker_06027a50;
// src: EXE [0x004715e0]
FMemTracker* GetMemTracker();
// src: GUESS (confidence: low)
FMemTracker* Draft_004715e0()
{
    if ((unsigned int)g_pkMemTracker_06027a50 > 1)
        return g_pkMemTracker_06027a50;
    if (g_pkMemTracker_06027a50)
        return 0;
    const bool bPrevent = s_bPreventCreation;
    const int iCounting = g_iCounting_060274b8;
    s_bPreventCreation = true;
    g_pkMemTracker_06027a50 = (FMemTracker*)1;
    g_iCounting_060274b8 = 0;
    FMemTracker* pkTracker = new FMemTracker;
    g_iCounting_060274b8 = iCounting;
    g_pkMemTracker_06027a50 = pkTracker;
    s_bPreventCreation = bPrevent;
    return pkTracker;
}
#pragma comment(linker, "/include:?Draft_004715e0@@YAPAVFMemTracker@@XZ")

// c5d-review: keeps this function in the link from the start, so that the functions it uses are reached through it and not
// asked for by name (then their arguments wouldn't be in the original's registers).
#pragma comment(linker, "/include:?OnMemory_00470c00@FMemTracker@@UAEXPAX0IHPBDHHHH@Z")
#pragma comment(linker, "/include:?Remove_00471360@FMemTracker@@SGXPAV1@PAX@Z")
#pragma comment(linker, "/include:?SetName@MemoryNames_00473f90@@QAEXHPBD@Z")
#pragma comment(linker, "/include:?FillNames_00473f50@@YGPAVMarker_00470c00@@PAV1@IABV1@@Z")
#pragma comment(linker, "/include:?Clear_00470980@FMemTracker@@SGXPAV1@@Z")
