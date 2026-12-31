// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_fetchadd4 and __TBB_machine_lg are written that way in TBB itself.
// tbb::internal::concurrent_vector_base_v3: makes room for one more item at the end of a concurrent_vector. Returns its place
// and stores its index.
#include <intrin.h>

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00402360(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// Number of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLg_00402360(unsigned __int64 number)
{
    __declspec(align(8)) unsigned __int64 i = number;
    unsigned int j;
    __asm
    {
        bsr eax, dword ptr i
        mov j, eax
    }
    return j;
}

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
template <typename T> inline T LoadWithAcquire_00402360(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// One entry of the segment table.
// src: LIB
struct segment_t_00402020
{
    // src: LIB
    void* array;
};

// The names ending in 00402020 are those of f_00402020.cpp, which defines acquire_segment.
// src: LIB
class concurrent_vector_base_00402020
{
public:
    // src: LIB
    enum { pointers_per_short_table = 3 };

    // src: LIB
    void* (*vector_allocator_ptr)(concurrent_vector_base_00402020& v, unsigned int n);  // +0x00
    // src: LIB
    volatile unsigned int my_first_block;  // +0x04
    // src: LIB
    volatile unsigned int my_early_size;  // +0x08
    // src: LIB
    segment_t_00402020* my_segment;  // +0x0c
    // src: LIB
    segment_t_00402020 my_storage[pointers_per_short_table];  // +0x10
};

// src: LIB
struct Helper_00402020
{
    // src: LIB [0x00402020]
    static void*& acquire_segment(concurrent_vector_base_00402020& v, unsigned int k, unsigned int element_size, bool owner);
};

// src: LIB
struct Helper_00402360
{
    // Swaps the short table inside the vector for a full-size one.
    // src: LIB [0x00401ef0]
    static void extend_segment_table(concurrent_vector_base_00402020& v, unsigned int start);
};

namespace tbb {

// src: LIB (TBB concurrent_vector_base_v3)
class concurrent_vector_base_00469470 : public concurrent_vector_base_00402020
{
protected:
    // Number of the segment that an item lies in.
    // src: LIB
    static unsigned int segment_index_of(unsigned int index) { return MachineLg_00402360(index | 1); }
    // src: LIB
    static unsigned int segment_base(unsigned int k) { return (1u << k) & ~1u; }
    // src: LIB [0x00402360]
    void* internal_push_back(unsigned int element_size, unsigned int& index);
};

void* concurrent_vector_base_00469470::internal_push_back(unsigned int element_size, unsigned int& index)
{
    unsigned int tmp = MachineFetchAdd4_00402360(&my_early_size, 1);
    index = tmp;
    unsigned int k_old = segment_index_of(tmp);
    unsigned int base = segment_base(k_old);
    if (k_old >= pointers_per_short_table && LoadWithAcquire_00402360(my_segment) == my_storage)
        Helper_00402360::extend_segment_table(*this, tmp);
    void*& s = Helper_00402020::acquire_segment(*this, k_old, element_size, base == tmp);
    return (char*)s + (tmp - base) * element_size;
}

}  // namespace tbb
