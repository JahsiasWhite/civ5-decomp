// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps the original calls and which it has in line.
// #pragma comment keeps a small stand-in for the real caller.
// Adds to a list of pointers.
#include <malloc.h>
#include <vector>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
extern "C"
{
    // src: SDK [0x0045dbe0]
    void* FSBAAllocate(size_t uiSize);
}
// Room for a number of items from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: low) [0x0046fc10]
template <class T>
__declspec(noinline) T* AllocateArray_004689c0(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + 3) & ~3);
    if (pBlock == 0)
        pBlock = _aligned_malloc(uiSize, 4);
    return (T*)pBlock;
}
// An allocator for the standard containers with blocks that are aligned like their items.
// src: GUESS (confidence: low)
template <class T>
class AlignedAllocator_004689c0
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
        typedef AlignedAllocator_004689c0<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    AlignedAllocator_004689c0() {}
    // src: GUESS (confidence: low)
    template <class U>
    AlignedAllocator_004689c0(const AlignedAllocator_004689c0<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline pointer allocate(size_type uiCount) { return AllocateArray_004689c0<T>(uiCount); }
    // src: GUESS (confidence: low)
    __forceinline void deallocate(pointer pkBlock, size_type)
    {
        if (!TryFreeSmallObject_0045dc20(pkBlock))
            _aligned_free(pkBlock);
    }
    // src: LIB
    void construct(pointer pkPlace, const T& kValue) { new ((void*)pkPlace) T(kValue); }
    // src: LIB
    void destroy(pointer pkPlace) { pkPlace->~T(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};
// src: GUESS (confidence: low)
class Item_004689c0;
typedef std::vector<Item_004689c0*, AlignedAllocator_004689c0<Item_004689c0*> > Items_004689c0;

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00475740]
template <> void Items_004689c0::_Xlen();
// The library's step that fills new room.
// src: LIB
template <>
__forceinline Items_004689c0::pointer Items_004689c0::_Ufill(pointer ppkFirst, size_type uiCount,
    const value_type& pkValue)
{
    stdext::unchecked_uninitialized_fill_n(ppkFirst, uiCount, pkValue, _Alval);
    return ppkFirst + uiCount;
}
// Stands in for the function that adds to the list; the library's _Insert_n (0x004689c0) is what matters here.
// src: GUESS (confidence: low)
void AddTo_004689c0(Items_004689c0* pkItems, Item_004689c0* pkItem)
{
    pkItems->push_back(pkItem);
}
#pragma comment(linker, "/include:?AddTo_004689c0@@YAXPAV?$vector@PAVItem_004689c0@@V?$AlignedAllocator_004689c0@PAVItem_004689c0@@@@@std@@PAVItem_004689c0@@@Z")
