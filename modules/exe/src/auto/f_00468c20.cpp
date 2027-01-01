// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one. It gives the linker a caller with an 8-byte aligned frame,
// because the original lays out this function's stack for one.
// c5d-review: my_mask is volatile as TBB's own atomics are; with _ReadWriteBarrier it stands for their store-with-release.
// Allocates a segment of buckets of a tbb::concurrent_hash_map and lets the table grow into it. The first allocation covers
// segments 1 to 7 in one block.
#include <intrin.h>

namespace tbb {
namespace internal {

// src: LIB [0x004019a0]
void* __cdecl NFS_Allocate(unsigned int n_element, unsigned int element_size, void* hint);

}  // namespace internal
}  // namespace tbb

// src: GUESS (confidence: low)
struct Entry_00468bd0;
// src: GUESS (confidence: low) [0x00468bd0]
void ResetEntries_00468bd0(Entry_00468bd0* pEntries, unsigned int uiCount, bool bZero);

namespace tbb {

// src: LIB
class hash_map_base_00468c20
{
public:
    // src: LIB
    struct node_base;
    // src: LIB
    struct bucket
    {
        // src: LIB
        long mutex;
        // src: LIB
        node_base* node_list;
    };

    // src: LIB [0x00468c20]
    void enable_segment(unsigned int k, bool is_initial);

private:
    // src: LIB
    static const unsigned int embedded_block = 1;
    // src: LIB
    static const unsigned int embedded_buckets = 1 << embedded_block;
    // src: LIB
    static const unsigned int first_block = 8;

    // src: LIB
    static unsigned int segment_base(unsigned int k) { return (1u << k) & ~1u; }
    // src: LIB
    static unsigned int segment_size(unsigned int k) { return 1u << k; }
    // src: LIB
    static bucket* allocate_buckets(unsigned int count)
    {
        return (bucket*)internal::NFS_Allocate(count, sizeof(bucket), 0);
    }

    // src: LIB
    volatile unsigned int my_mask;
    // src: LIB
    bucket* my_table[32];       // +0x04
};

void hash_map_base_00468c20::enable_segment(unsigned int k, bool is_initial)
{
    unsigned int size;
    bucket* b;
    if (k >= first_block)
    {
        size = segment_size(k);
        b = allocate_buckets(size);
        ResetEntries_00468bd0((Entry_00468bd0*)b, size, is_initial);
        my_table[k] = b;
        size <<= 1;
    }
    else
    {
        size = segment_size(first_block);
        b = allocate_buckets(size - embedded_buckets);
        ResetEntries_00468bd0((Entry_00468bd0*)b, size - embedded_buckets, is_initial);
        b -= segment_base(embedded_block);
        for (unsigned int s = embedded_block; s < first_block; ++s)
            my_table[s] = b + segment_base(s);
    }
    // The new buckets have to be in place before other threads see the bigger mask.
    _ReadWriteBarrier();
    my_mask = size - 1;
}

}  // namespace tbb

// src: GUESS (confidence: low)
void Use_00468c20(void* pSlot);
// Takes the functions' addresses too, so that they keep their normal arguments, as they do with the real callers.
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void CallEnable_00468c20(tbb::hash_map_base_00468c20* pkMap, unsigned int k, bool is_initial)
{
    __declspec(align(8)) double fSlot;
    pkMap->enable_segment(k, is_initial);
    Use_00468c20(&fSlot);
    void (tbb::hash_map_base_00468c20::*pfnEnable)(unsigned int, bool) = &tbb::hash_map_base_00468c20::enable_segment;
    Use_00468c20(&pfnEnable);
    Use_00468c20((void*)&ResetEntries_00468bd0);
}
