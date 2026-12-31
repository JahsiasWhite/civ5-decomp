// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Assign_n (a count of copies of one value in place of the contents) for 4-byte elements, whose blocks are freed through the
// allocator's own deallocate.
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
class Allocator_004215e0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_004215e0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_004215e0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_004215e0(const Allocator_004215e0<U>&) {}
    // src: LIB
    void deallocate(T* pBlock, size_t nCount) { reinterpret_cast<Allocator_00421570*>(this)->deallocate(pBlock, nCount); }
};

// src: GUESS (confidence: low)
struct Place_004215e0
{
    int m_i0;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<Place_004215e0, Allocator_004215e0<Place_004215e0> > Vector_004215e0;

// Built in its own file.
// src: LIB [0x004215e0]
template <> void Vector_004215e0::_Insert_n(const_iterator, size_type, const Place_004215e0&);

// src: LIB [0x00421590]
template void Vector_004215e0::_Assign_n(size_type, const Place_004215e0&);
