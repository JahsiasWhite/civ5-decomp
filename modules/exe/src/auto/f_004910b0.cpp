// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps of the vector the original calls and which it has
// in line. #pragma comment keeps AddTwo_004910b0, a small stand-in for the real caller.
// The list of code addresses that the debug helper collects for a call stack.
#include <malloc.h>
#include <stdlib.h>
#include <vector>
#include "FSmallObjectAllocator.h"

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// A free block of the pool: the next one.
// src: GUESS (confidence: low)
struct PoolItem_00470050
{
    PoolItem_00470050* m_pkNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027a48]
extern PoolItem_00470050* g_pFreeItems_06027a48;
// src: GUESS (confidence: low) [0x00470050]
void GrowPool_00470050();

// Memory from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: medium)
__forceinline void* Allocate_004910b0(size_t uiSize)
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
// The debug helper's allocator for the standard containers: single items come from a list of free ones.
// src: GUESS (confidence: low)
template <class T>
class PoolAllocator_004910b0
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
        typedef PoolAllocator_004910b0<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    PoolAllocator_004910b0() {}
    // src: GUESS (confidence: low)
    template <class U>
    PoolAllocator_004910b0(const PoolAllocator_004910b0<U>&) {}
    // src: GUESS (confidence: low) [0x0046ffd0]
    __declspec(noinline) pointer allocate(size_type uiCount)
    {
        if (uiCount == 1)
        {
            if (g_pFreeItems_06027a48 == 0)
                GrowPool_00470050();
            PoolItem_00470050* pkItem = g_pFreeItems_06027a48;
            if (pkItem != 0)
                g_pFreeItems_06027a48 = pkItem->m_pkNext;
            return (pointer)pkItem;
        }
        return (pointer)Allocate_004910b0(uiCount * sizeof(T));
    }
    // src: GUESS (confidence: low) [0x0046ffa0]
    __declspec(noinline) void deallocate(pointer pkBlock, size_type uiCount)
    {
        if (uiCount == 1)
        {
            PoolItem_00470050* pkItem = (PoolItem_00470050*)pkBlock;
            pkItem->m_pkNext = g_pFreeItems_06027a48;
            g_pFreeItems_06027a48 = pkItem;
        }
        else if (!TryFreeSmallObject_0045dc20(pkBlock))
            free(pkBlock);
    }
    // src: LIB
    void construct(pointer pkPlace, const T& kValue) { new ((void*)pkPlace) T(kValue); }
    // src: LIB
    void destroy(pointer pkPlace) { pkPlace->~T(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};
typedef std::vector<unsigned __int64, PoolAllocator_004910b0<unsigned __int64> > Addresses_004910b0;

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00475740]
template <> void Addresses_004910b0::_Xlen();
// The library fills new room with this; the original has a call here.
// src: LIB [0x00491210]
template <>
__declspec(noinline) unsigned __int64* Addresses_004910b0::_Ufill(unsigned __int64* pullTo, size_type uiCount,
    const unsigned __int64& ullValue)
{
    stdext::unchecked_uninitialized_fill_n(pullTo, uiCount, ullValue, _Alval);
    return pullTo + uiCount;
}
// Takes out some elements; the original calls this.
// src: LIB [0x004911c0]
template <>
__declspec(noinline) Addresses_004910b0::iterator Addresses_004910b0::erase(const_iterator itFirst,
    const_iterator itLast)
{
    iterator itTo = _Make_iter(itFirst);
    iterator itFrom = _Make_iter(itLast);
    if (itTo != itFrom)
        _Mylast = stdext::unchecked_copy(itFrom._Myptr, _Mylast, itTo._Myptr);
    return itTo;
}
// src: LIB [0x00491170]
template <>
__declspec(noinline) void Addresses_004910b0::resize(size_type uiSize, unsigned __int64 ullValue)
{
    if (size() < uiSize)
        _Insert_n(end(), uiSize - size(), ullValue);
    else if (uiSize < size())
        erase(begin() + uiSize, end());
}
// src: LIB [0x004910b0]
template <>
__declspec(noinline) void Addresses_004910b0::resize(size_type uiSize)
{
    resize(uiSize, 0);
}
// src: LIB [0x004910c0]
template <>
__declspec(noinline) void Addresses_004910b0::push_back(const unsigned __int64& ullValue)
{
    if (size() < capacity())
    {
        pointer pullLast = _Mylast;
        *pullLast = ullValue;
        _Mylast = pullLast + 1;
    }
    else
        _Insert_n(end(), 1, ullValue);
}

// Stands in for the function that collects a call stack.
// src: GUESS (confidence: low)
void AddTwo_004910b0(Addresses_004910b0& kAddresses, unsigned int uiSize, const unsigned __int64* pullValues)
{
    kAddresses.resize(uiSize);
    kAddresses.push_back(pullValues[0]);
    kAddresses.push_back(pullValues[1]);
}
#pragma comment(linker, "/include:?AddTwo_004910b0@@YAXAAV?$vector@_KV?$PoolAllocator_004910b0@_K@@@std@@IPB_K@Z")
