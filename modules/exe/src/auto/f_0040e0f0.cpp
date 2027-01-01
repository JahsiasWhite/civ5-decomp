// c5d-cflags: -/EHsc +/Oy-   (this area of the exe keeps frame pointers)
// c5d-review: the exported caller only stands in for the real ones (0x0040d4f0 and others), so the linker sees that the
// function is called from an 8-byte aligned frame, which the original's stack layout shows. The allocator's deallocate is
// __declspec(noinline), because the original calls it.
// std::vector::_Insert_n (VC9 <vector>) for pointers (and other four-byte items): room for the new items, then the items.
#include <stdlib.h>
#include <vector>

// src: GUESS (confidence: low)
struct Item_0040e0f0;
typedef Item_0040e0f0* Ptr_0040e0f0;
typedef std::vector<Ptr_0040e0f0> Items_0040e0f0;

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The blocks go back through the game's operator delete.
// src: LIB [0x0040d8e0]
template <> __declspec(noinline) void std::allocator<Ptr_0040e0f0>::deallocate(Ptr_0040e0f0* ppkBlock, size_type)
{
    if (!TryFreeSmallObject_0045dc20(ppkBlock))
        free(ppkBlock);
}

// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x0040e4d0]
template <> Ptr_0040e0f0* std::_Allocate<Ptr_0040e0f0>(size_t, Ptr_0040e0f0*);
// src: LIB [0x00415aa0]
template <> void Items_0040e0f0::_Xlen();
// src: LIB [0x0040d830]
template <> Ptr_0040e0f0* Items_0040e0f0::_Ufill(Ptr_0040e0f0*, size_type, const Ptr_0040e0f0&);
// src: LIB [0x0040e6b0]
template <> template <> Ptr_0040e0f0* Items_0040e0f0::_Umove<Ptr_0040e0f0*>(Ptr_0040e0f0*, Ptr_0040e0f0*, Ptr_0040e0f0*);
// src: LIB [0x0040e6f0]
template <> void std::fill(Ptr_0040e0f0*, Ptr_0040e0f0*, const Ptr_0040e0f0&);
// src: LIB [0x0040e710]
template <> Ptr_0040e0f0* stdext::_Unchecked_move_backward(Ptr_0040e0f0*, Ptr_0040e0f0*, Ptr_0040e0f0*);

// src: LIB [0x0040e0f0]
template void Items_0040e0f0::_Insert_n(const_iterator, size_type, const Ptr_0040e0f0&);

// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Open_0040e0f0 : public Items_0040e0f0
{
public:
    // src: GUESS (confidence: low)
    typedef void (Open_0040e0f0::*InsertN)(const_iterator, size_type, const Ptr_0040e0f0&);
    // src: GUESS (confidence: low)
    typedef void (std::allocator<Ptr_0040e0f0>::*Deallocate)(Ptr_0040e0f0*, size_type);
    // src: GUESS (confidence: low)
    __declspec(dllexport) static void Caller(Open_0040e0f0* pkItems, unsigned int uiCount, const Ptr_0040e0f0& pkItem, void** ppkOut, InsertN* ppfnOut,
                                             Deallocate* ppfnDeallocate)
    {
        __declspec(align(8)) Open_0040e0f0* apkItems[2];
        apkItems[0] = pkItems;
        pkItems->_Insert_n(const_iterator(pkItems->_Mylast), uiCount, pkItem);
        ppkOut[0] = apkItems[0];
        ppkOut[1] = apkItems;
        *ppfnOut = &Open_0040e0f0::_Insert_n;  // called from elsewhere too, so both keep the usual calling convention
        *ppfnDeallocate = &std::allocator<Ptr_0040e0f0>::deallocate;
    }
};
