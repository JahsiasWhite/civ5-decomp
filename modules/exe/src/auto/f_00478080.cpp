// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller at the end only stands in for the real one (0x0047ea50), so the linker picks the calling
// convention. Its 8-byte aligned local gives it an aligned frame, as the original caller has.
// c5d-review: the exported member pointer only keeps the standard calling convention, which the original has here, because the
// linker can't change it for a function whose address is taken.
// c5d-review: __forceinline on the library's erase: it only passes the call on under a short name, as the library's own name for it is
// too long for the assembler.
// std::vector::resize for 4-byte elements: new ones are zero. The same vector as in f_00478440.cpp.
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
    // src: GUESS (confidence: low)
    Elem_00478440() : m_i0(0) {}
    int m_i0;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<Elem_00478440, Allocator_00478440<Elem_00478440> > Elems_00478440;


// Built in f_00478440.cpp, so this is only declared here.
// src: LIB [0x00478440]
template <> void Elems_00478440::_Insert_n(const_iterator, size_type, const Elem_00478440&);

// The library's erase under a short name.
// src: GUESS (confidence: low)
class Erase_00478080
{
public:
    // src: LIB [0x00478400]
    Elems_00478440::iterator Erase(Elems_00478440::const_iterator itFirst, Elems_00478440::const_iterator itLast);
};
// src: LIB
template <> __forceinline Elems_00478440::iterator Elems_00478440::erase(const_iterator itFirst, const_iterator itLast)
{
    return ((Erase_00478080*)this)->Erase(itFirst, itLast);
}

// src: LIB [0x00478080]
template void Elems_00478440::resize(size_type);

// src: GUESS (confidence: low)
__declspec(dllexport) void (Elems_00478440::*g_pfnResize_00478080)(size_t) = &Elems_00478440::resize;

// src: GUESS (confidence: low)
struct Aligned_00478080
{
    // src: GUESS (confidence: low)
    Aligned_00478080(size_t& uiCount);
    __declspec(align(8)) char m_ac00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(dllexport) void CallResize_00478080(Elems_00478440* pkElems)
{
    size_t uiCount;
    Aligned_00478080 kFrame(uiCount);
    pkElems->resize(uiCount);
}
