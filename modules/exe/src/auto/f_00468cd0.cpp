// c5d-cflags: -/EHsc -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_lg is written that way in TBB itself, and its aligned operand
// round-trips through the stack as a result. The _BitScanReverse intrinsic doesn't reproduce it.
// Says whether a lookup in a tbb::concurrent_hash_map that found nothing has to start over: the table grew in the meantime, and
// the key's nodes may have moved to a bucket that is filled already.
#include <intrin.h>

namespace tbb {

// The index of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLog2_00468cd0(unsigned __int64 number)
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
template <typename T> inline T LoadWithAcquire_00468cd0(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// src: LIB
class concurrent_hash_map_00469510
{
public:
    // src: LIB
    struct node;
    // src: LIB
    struct bucket
    {
        // src: LIB
        unsigned int mutex;
        // src: LIB
        node* node_list;
    };

private:
    // src: LIB [0x00468cd0]
    bool check_rehashing_collision(const unsigned int h, unsigned int m_old, unsigned int m) const;
    // src: LIB
    bucket* get_bucket(unsigned int h) const
    {
        unsigned int s = MachineLog2_00468cd0(h | 1);
        h -= (1 << s) & ~1;
        return &my_table[s][h];
    }

    // src: LIB
    volatile unsigned int my_mask;
    // src: LIB
    bucket* my_table[32];       // +0x04
};

bool concurrent_hash_map_00469510::check_rehashing_collision(const unsigned int h, unsigned int m_old, unsigned int m) const
{
    if ((h & m_old) != (h & m))
    {
        // The lowest bit of the hash that only the bigger mask takes in.
        for (++m_old; !(h & m_old); m_old <<= 1)
            ;
        m_old = (m_old << 1) - 1;
        // 3 marks a bucket whose nodes are still in the bucket they were in before the table grew.
        if (LoadWithAcquire_00468cd0(get_bucket(h & m_old)->node_list) != (node*)3)
            return true;
    }
    return false;
}

}  // namespace tbb
