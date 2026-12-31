// c5d-review: the exported caller only stands in for the real one (0x00402360). The original's stack is laid out for 8-byte
// alignment, which the linker only does when it sees a caller with an aligned frame.
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_cmpswp4 and __TBB_machine_pause are written that way in TBB itself.
// tbb::internal::concurrent_vector_base_v3::helper: swaps the short segment table inside a concurrent_vector for a full-size
// one. Waits first until the segments that other threads are still allocating stand in the short table.
#include <intrin.h>
#include <stdlib.h>
#include <string.h>

extern "C" __declspec(dllimport) int __stdcall SwitchToThread();

// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_00401ef0)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00401ef0)(volatile void* pObject);
// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00401ef0)(void* pBlock);

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00401ef0(volatile void* ptr, long value, long comparand)
{
    long result;
    volatile long* p = (long*)ptr;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_00401ef0(int delay)
{
    __asm
    {
        mov eax, delay
    again:
        pause
        add eax, -1
        jne again
    }
}

// Waits twice as long every time, then gives up the time slice instead.
// src: LIB (TBB atomic_backoff)
class atomic_backoff_00401ef0
{
public:
    atomic_backoff_00401ef0() : count(1) {}
    // src: LIB
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00401ef0(count);
            count *= 2;
        }
        else
            SwitchToThread();
    }

private:
    // src: LIB
    int count;
};

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
template <typename T> inline T LoadWithAcquire_00401ef0(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// src: LIB (TBB atomic)
template <typename T>
class atomic_00401ef0
{
public:
    // src: LIB
    operator T() const { return LoadWithAcquire_00401ef0(value); }
    // src: LIB
    T compare_and_swap(T new_value, T comparand)
    {
        Converter u, w, r;
        u.value = new_value;
        w.value = comparand;
        r.bits = MachineCmpSwp4_00401ef0(&value, u.bits, w.bits);
        return r.value;
    }

    // src: LIB
    volatile T value;

private:
    // src: LIB
    union Converter
    {
        T value;
        long bits;
    };
};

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
    enum { pointers_per_short_table = 3, pointers_per_long_table = 32 };

    // src: LIB
    void* (*vector_allocator_ptr)(concurrent_vector_base_00402020& v, unsigned int n);  // +0x00
    // src: LIB
    atomic_00401ef0<unsigned int> my_first_block;  // +0x04
    // src: LIB
    atomic_00401ef0<unsigned int> my_early_size;  // +0x08
    // src: LIB
    atomic_00401ef0<segment_t_00402020*> my_segment;  // +0x0c
    // src: LIB
    segment_t_00402020 my_storage[pointers_per_short_table];  // +0x10
};

namespace tbb {
namespace internal {

// src: LIB [0x004019a0]
void* NFS_Allocate(size_t n, size_t element_size, void* hint);

// The library's own copy, for its callers outside, is at 0x00401a40.
// src: LIB
inline void NFS_Free_00401ef0(void* p)
{
    if (p)
    {
        size_t base = ((size_t*)p)[-1];
        if (base & 1)
            free((void*)(base - 1));
        else
            g_pfnFree_00401ef0((void*)base);
    }
}

}  // namespace internal
}  // namespace tbb

// src: LIB
struct Helper_00402360
{
    // src: LIB
    static unsigned int segment_base(unsigned int k) { return (1u << k) & ~1u; }
    // src: LIB
    static unsigned int segment_size(unsigned int k) { return 1u << k; }
    // src: LIB [0x00401ef0]
    static void extend_segment_table(concurrent_vector_base_00402020& v, unsigned int start);
};

void Helper_00402360::extend_segment_table(concurrent_vector_base_00402020& v, unsigned int start)
{
    if (start > segment_size(concurrent_vector_base_00402020::pointers_per_short_table))
        start = segment_size(concurrent_vector_base_00402020::pointers_per_short_table);
    for (unsigned int i = 0; segment_base(i) < start && v.my_segment == v.my_storage; ++i)
    {
        if (!v.my_storage[i].array)
        {
            if (g_pfnPrepare_00401ef0)
                g_pfnPrepare_00401ef0(&v.my_storage[i].array);
            atomic_backoff_00401ef0 backoff;
            do
                backoff.pause();
            while (v.my_segment == v.my_storage && !v.my_storage[i].array);
            if (g_pfnAcquired_00401ef0)
                g_pfnAcquired_00401ef0(&v.my_storage[i].array);
        }
    }
    if (v.my_segment != v.my_storage)
        return;

    segment_t_00402020* table = (segment_t_00402020*)tbb::internal::NFS_Allocate(
        concurrent_vector_base_00402020::pointers_per_long_table, sizeof(segment_t_00402020), 0);
    memset(table, 0, concurrent_vector_base_00402020::pointers_per_long_table * sizeof(segment_t_00402020));
    for (int i = 0; i < concurrent_vector_base_00402020::pointers_per_short_table; ++i)
        table[i] = v.my_storage[i];
    if (v.my_segment.compare_and_swap(table, v.my_storage) != v.my_storage)
        tbb::internal::NFS_Free_00401ef0(table);
}

// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int AlignedCaller_00401ef0(concurrent_vector_base_00402020& v, unsigned int start)
{
    __declspec(align(8)) unsigned int sizes[2];
    sizes[0] = start;
    sizes[1] = start + 1;
    g_pfnPrepare_00401ef0(sizes);
    Helper_00402360::extend_segment_table(v, sizes[0]);
    return sizes[1];
}
