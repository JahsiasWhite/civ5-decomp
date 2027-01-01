// c5d-cflags: -/EHsc
// c5d-review: inline asm; TBB's ia32 Windows __TBB_machine_lg is written that way in TBB itself, and the operands
// round-trip through the stack as a result.
// c5d-review: an 8-byte aligned local that is never read; the original has an aligned frame here with nothing in it that needs one.
// Empties a tbb::concurrent_hash_map: frees every node, then the bucket segments behind the built-in one.
#include <intrin.h>
#include <stdlib.h>

// src: GUESS (confidence: medium)
extern void (*g_pfnFree_00401990)(void*);

// src: LIB (TBB __TBB_store_with_release, ia32 Windows)
template <typename T, typename V> inline void StoreWithRelease_00469960(volatile T& location, V value)
{
    _ReadWriteBarrier();
    location = T(value);
}

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
template <typename T> inline T LoadWithAcquire_00469960(const volatile T& location)
{
    T value = location;
    _ReadWriteBarrier();
    return value;
}

// The index of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLog2_00469960(unsigned __int64 number)
{
    unsigned __int64 value = number;
    unsigned int result;
    __asm
    {
        bsr eax, value
        mov result, eax
    }
    return result;
}

// The allocator keeps the block's own start in front of it; an odd one came from malloc.
// src: LIB (TBB NFS_Free)
__forceinline void NfsFree_00469960(void* p)
{
    if (p)
    {
        unsigned int uiBase = ((unsigned int*)p)[-1];
        if (uiBase & 1)
            free((void*)(uiBase - 1));
        else
            g_pfnFree_00401990((void*)uiBase);
    }
}

// A tbb::concurrent_hash_map from a number to a number.
// src: GUESS (confidence: low)
class Second_00469270
{
public:
    // src: LIB
    struct node
    {
        // src: LIB
        node* next;
        // src: LIB
        unsigned int mutex;
        // src: GUESS (confidence: low)
        int item[2];            // +0x08, the key and its value
    };
    // src: LIB
    struct bucket
    {
        // src: LIB
        unsigned int mutex;
        // src: LIB
        node* node_list;
    };

    // src: GUESS (confidence: low) [0x00469960]
    void Clear();

private:
    // src: LIB
    static bool is_valid(void* ptr) { return (unsigned int)ptr > 63; }
    // src: LIB
    static unsigned int segment_index_of(unsigned int index) { return MachineLog2_00469960(index | 1); }
    // src: LIB
    static unsigned int segment_size(unsigned int k) { return 1u << k; }

    // src: LIB
    volatile unsigned int my_mask;
    // src: LIB
    bucket* my_table[32];       // +0x04
    // src: LIB
    volatile unsigned int my_size;       // +0x84
};

void Second_00469270::Clear()
{
    __declspec(align(8)) int aiUnused[2];
    unsigned int m = LoadWithAcquire_00469960(my_mask);
    my_size = 0;
    unsigned int s = segment_index_of(m);
    do
    {
        bucket* buckets = my_table[s];
        unsigned int sz = segment_size(s ? s : 1);
        for (unsigned int i = 0; i < sz; i++)
        {
            for (node* n = buckets[i].node_list; is_valid(n); n = buckets[i].node_list)
            {
                buckets[i].node_list = n->next;
                NfsFree_00469960(n);
            }
        }
        if (s >= 8)
            NfsFree_00469960(buckets);
        else if (s == 1)
            NfsFree_00469960(buckets);
        if (s >= 1)
            my_table[s] = 0;
    } while (s-- > 0);
    my_mask = 1;
}
