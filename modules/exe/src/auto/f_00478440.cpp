// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller at the end only stands in for the real one (0x00478080). Its 8-byte aligned local gives the
// linker a caller with an aligned frame, as the original's callers have.
// c5d-review: the two exported member pointers at the end only keep the standard calling convention, which the original has here,
// because the linker can't change it for a function whose address is taken.
// std::vector::_Insert_n (insert a count of copies of one value) for 4-byte elements, whose blocks are freed through the
// allocator's own deallocate. resize (0x00478080) uses it to make the vector longer.
#include <vector>

// src: GUESS (confidence: low)
struct Allocator_00421570
{
    // src: GUESS (confidence: low) [0x00421570]
    void deallocate(void* pBlock, unsigned int uiCount);
};

// The standard allocator, except for how blocks are freed.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00478440 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00478440<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00478440() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00478440(const Allocator_00478440<U>&) {}
    // src: LIB
    void deallocate(T* pBlock, size_t nCount) { reinterpret_cast<Allocator_00421570*>(this)->deallocate(pBlock, nCount); }
};

// src: GUESS (confidence: low)
struct Elem_00478440
{
    int m_i0;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<Elem_00478440, Allocator_00478440<Elem_00478440> > Elems_00478440;

// Built elsewhere, so these are only declared here.
// src: LIB [0x00475740]
template <> void Elems_00478440::_Xlen();
// src: LIB [0x004658e0]
template <> template <> Elem_00478440* Elems_00478440::_Umove(Elem_00478440*, Elem_00478440*, Elem_00478440*);
// src: LIB [0x00478680]
template <> Elem_00478440* Elems_00478440::_Ufill(Elem_00478440*, size_type, const Elem_00478440&);
// src: LIB [0x004786e0]
template <> Elem_00478440* stdext::_Unchecked_move_backward(Elem_00478440*, Elem_00478440*, Elem_00478440*);
// src: LIB [0x00421820]
template <> void std::fill(Elem_00478440*, Elem_00478440*, const Elem_00478440&);
// src: LIB [0x00478710]
template <> Elem_00478440* std::_Allocate(size_t, Elem_00478440*);

// src: LIB [0x00478440]
template void Elems_00478440::_Insert_n(const_iterator, size_type, const Elem_00478440&);

// The step is protected; this gives its address.
// src: GUESS (confidence: low)
struct ElemsAccess_00478440 : public Elems_00478440
{
    typedef void (Elems_00478440::*InsertFn)(const_iterator, size_type, const Elem_00478440&);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    static InsertFn GetInsert() { return &ElemsAccess_00478440::_Insert_n; }
};
// src: GUESS (confidence: low)
__declspec(dllexport) ElemsAccess_00478440::InsertFn g_pfnInsert_00478440 = ElemsAccess_00478440::GetInsert();
// src: GUESS (confidence: low)
__declspec(dllexport) void (Allocator_00421570::*g_pfnDeallocate_00478440)(void*, unsigned int) = &Allocator_00421570::deallocate;

// src: GUESS (confidence: low)
struct Aligned_00478440
{
    // src: GUESS (confidence: low)
    Aligned_00478440(size_t& uiCount);
    __declspec(align(8)) char m_ac00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(dllexport) void CallResize_00478440(Elems_00478440* pkElems)
{
    size_t uiCount;
    Aligned_00478440 kFrame(uiCount);
    pkElems->resize(uiCount);
}
