// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_lg is written that way in TBB itself.
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// tbb::internal::concurrent_vector_base_v3::helper: cleans up when a concurrent_vector's growth was cut short by an
// exception. Segments that were never allocated are marked as failed, and the items that were never built are zeroed.
#include <intrin.h>
#include <string.h>

// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_00402100)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00402100)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00402100)(volatile void* pObject);

// src: LIB (TBB spin_wait_while_eq) [0x00402560]
void SpinWaitWhileEq_004020c0(void* const volatile& location, void* value);

// The index of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLog2_00402100(unsigned __int64 number)
{
    __declspec(align(8)) unsigned __int64 value = number;
    unsigned int result;
    __asm
    {
        bsr eax, value
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
template <typename T> inline T LoadWithAcquire_00402100(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// src: LIB (TBB __TBB_store_with_release, ia32 Windows)
template <typename T> inline void StoreWithRelease_00402100(volatile T& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// The first member of a helper is the segment table, as in the vector itself.
// src: LIB
class concurrent_vector_base_004020c0
{
public:
    // src: GUESS (confidence: medium) [0x004020c0]
    void* get_segment(unsigned int k, bool wait);
};

// src: LIB
class ConcurrentVectorHelper_00402100
{
public:
    // src: LIB [0x00402100]
    void cleanup();

private:
    // Stands in the table for a segment whose allocation failed; real addresses are above it.
    // src: LIB
    static void* vector_allocation_error_flag() { return (void*)63; }
    // src: LIB
    static unsigned int segment_index_of(unsigned int index) { return MachineLog2_00402100(index | 1); }
    // src: LIB
    static unsigned int segment_base(unsigned int k) { return (1u << k) & ~1u; }
    // src: LIB
    static unsigned int segment_size(unsigned int k) { return 1u << k; }
    // src: LIB
    static void publish_segment(void* volatile& s, void* p)
    {
        if (g_pfnReleasing_00402100)
            g_pfnReleasing_00402100(&s);
        StoreWithRelease_00402100(s, p);
    }
    // src: LIB
    __forceinline void wait_for_segment(unsigned int i)
    {
        void* volatile& s = table[i];
        if (!LoadWithAcquire_00402100(s))
        {
            if (g_pfnPrepare_00402100)
                g_pfnPrepare_00402100(&s);
            SpinWaitWhileEq_004020c0(s, 0);
            if (g_pfnAcquired_00402100)
                g_pfnAcquired_00402100(&s);
        }
    }
    // src: LIB
    void first_segment()
    {
        if (k < first_block)
            k = 0;
        unsigned int base = segment_base(k);
        finish -= base;
        start -= base;
        sz = k ? base : segment_size(first_block);
    }
    // src: LIB
    void next_segment()
    {
        finish -= sz;
        start = 0;
        if (!k)
            k = first_block;
        else
        {
            ++k;
            sz *= 2;
        }
    }

    // src: LIB
    void* volatile* table;          // +0x00
    // src: LIB
    unsigned int first_block;       // +0x04
    // src: LIB
    unsigned int k;                 // +0x08
    // src: LIB
    unsigned int sz;                // +0x0c
    // src: LIB
    unsigned int start;             // +0x10
    // src: LIB
    unsigned int finish;            // +0x14
    // src: LIB
    unsigned int element_size;      // +0x18
};

void ConcurrentVectorHelper_00402100::cleanup()
{
    if (sz >= finish)
        return;
    if (!sz)
    {
        // Nothing was allocated yet for this growth.
        unsigned int k_start = k;
        unsigned int k_end = segment_index_of(finish - 1);
        if (segment_base(k_start) < start)
            wait_for_segment(k_start++);
        if (k_start < first_block)
        {
            void* array0 = ((concurrent_vector_base_004020c0*)this)->get_segment(0, start > 0);
            if (array0 && !k_start)
                ++k_start;
            if (array0 <= vector_allocation_error_flag())
            {
                for (; k_start < first_block && k_start <= k_end; ++k_start)
                    publish_segment(table[k_start], vector_allocation_error_flag());
            }
            else
            {
                for (; k_start < first_block && k_start <= k_end; ++k_start)
                    publish_segment(table[k_start], (char*)array0 + segment_base(k_start) * element_size);
            }
        }
        for (; k_start <= k_end; ++k_start)
        {
            if (!LoadWithAcquire_00402100(table[k_start]))
                publish_segment(table[k_start], vector_allocation_error_flag());
        }
        first_segment();
        goto recover;
    }
    while (sz <= finish)
    {
        next_segment();
    recover:
        void* array = table[k];
        if (array > vector_allocation_error_flag())
            memset((char*)array + element_size * start, 0, ((sz < finish ? sz : finish) - start) * element_size);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CleanupCaller_00402100(ConcurrentVectorHelper_00402100* h)
{
    h->cleanup();
}
