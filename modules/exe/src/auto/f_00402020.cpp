// c5d-cflags: +/GS-
// c5d-review: the exception classes stand in for the standard library's own (and TBB's), so that the shared names don't connect this
// file with every user of <new> and <stdexcept>. With the shared names the full link counts two more unwind states.
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_cmpswp4 and __TBB_machine_lg are written that way in TBB itself.
// c5d-review: enable_segment (0x00401cd0) stands here with its body: the linker has to see it to pick its registers.
// c5d-review: the exported caller only stands in for the real one (0x00402360), so the linker picks the calling convention. Like
// the real one it has an 8-byte aligned local, and the linker then rounds this function's frame up to 8 too.
// tbb::internal::concurrent_vector_base_v3::helper: gives one of a concurrent_vector's segments. The thread that owns the
// segment's first item allocates it, the others wait until that is done.
#include <intrin.h>
#include <exception>
#include <string>

// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_00402020)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_00402020)(volatile void* pObject);
// src: LIB (TBB ITT notify hooks) [0x00b420d0]
extern void (*g_pfnReleasing_00402020)(volatile void* pObject);

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00402020(volatile void* ptr, long value, long comparand)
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

// Spins until the location no longer holds the value.
// src: LIB (TBB spin_wait_while_eq) [0x00402560]
void SpinWaitWhileEq_004020c0(void* const volatile& location, void* value);

// src: LIB [0x00402510]
void SpinWaitWhileEqual_00402510(const volatile int& location, int value);

// src: GUESS (confidence: medium) [0x00401c90]
void* ThrowBadAlloc_00401c90();

// The text of std::bad_alloc.
// src: EXE [0x00a13df8]
extern const char g_szBadAllocation_00402020[];

// src: LIB (std::bad_alloc) [0x00a14224]
class bad_alloc_00402020 : public std::exception
{
public:
    // src: LIB
    inline bad_alloc_00402020() : std::exception(g_szBadAllocation_00402020, 1) {}
    // src: LIB
    virtual ~bad_alloc_00402020() {}
};

// src: LIB (std::logic_error)
class logic_error_00402020 : public std::exception
{
public:
    // src: LIB [0x00401b10]
    explicit logic_error_00402020(const std::string& message);
    // src: LIB [0x00401b70]
    virtual ~logic_error_00402020();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::invalid_argument) [0x00a14234]
class invalid_argument_00402020 : public logic_error_00402020
{
public:
    // src: LIB
    inline explicit invalid_argument_00402020(const std::string& message) : logic_error_00402020(message) {}
    // src: LIB
    virtual ~invalid_argument_00402020() {}
};

// src: LIB (std::out_of_range) [0x00a14244]
class out_of_range_00402020 : public logic_error_00402020
{
public:
    // src: LIB
    inline explicit out_of_range_00402020(const std::string& message) : logic_error_00402020(message) {}
    // src: LIB
    virtual ~out_of_range_00402020() {}
};

// src: LIB (std::runtime_error)
class runtime_error_00402020 : public std::exception
{
public:
    // src: LIB [0x00406220]
    explicit runtime_error_00402020(const std::string& message);
    // src: LIB [0x00406280]
    virtual ~runtime_error_00402020();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::range_error) [0x00a14264]
class range_error_00402020 : public runtime_error_00402020
{
public:
    // src: LIB
    inline explicit range_error_00402020(const std::string& message) : runtime_error_00402020(message) {}
    // src: LIB
    virtual ~range_error_00402020() {}
};

namespace tbb {

// Thrown when the allocation of a segment failed earlier, or in another thread.
// src: EXE [0x00a14274]
class bad_last_alloc_00402020 : public bad_alloc_00402020
{
public:
    // src: LIB [0x004063a0]
    virtual const char* what() const;
};

// src: EXE [0x00a14284]
class missing_wait_00402020 : public std::exception
{
public:
    // src: LIB [0x004063b0]
    virtual const char* what() const;
};

namespace internal {

// src: LIB
enum exception_id
{
    eid_bad_alloc = 1,
    eid_bad_last_alloc,
    eid_nonpositive_step,
    eid_out_of_range,
    eid_segment_range_error,
    eid_index_range_error,
    eid_missing_wait
};

// Throws the exception with the given number. The library's own copy, for its callers outside, is at 0x00406540.
// src: LIB
__forceinline void throw_exception_00402020(const exception_id& eid)
{
    switch (eid)
    {
    case eid_bad_alloc:
        throw bad_alloc_00402020();
    case eid_bad_last_alloc:
        throw bad_last_alloc_00402020();
    case eid_nonpositive_step:
        throw invalid_argument_00402020("Step must be positive");
    case eid_out_of_range:
        throw out_of_range_00402020("Index out of requested size range");
    case eid_segment_range_error:
        throw range_error_00402020("Index out of allocated segment slots");
    case eid_index_range_error:
        throw range_error_00402020("Index is not allocated");
    case eid_missing_wait:
        throw missing_wait_00402020();
    }
}

}  // namespace internal
}  // namespace tbb

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
template <typename T> inline T LoadWithAcquire_00402020(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// src: LIB (TBB __TBB_store_with_release, ia32 Windows)
template <typename T> inline void StoreWithRelease_00402020(volatile T& location, T value)
{
    _ReadWriteBarrier();
    location = value;
}

// src: LIB (TBB atomic)
template <typename T>
class atomic_00402020
{
public:
    // src: LIB
    operator T() const { return LoadWithAcquire_00402020(value); }
    // src: LIB
    T compare_and_swap(T new_value, T comparand)
    {
        Converter u, w, r;
        u.value = new_value;
        w.value = comparand;
        r.bits = MachineCmpSwp4_00402020(&value, u.bits, w.bits);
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

// src: LIB
class concurrent_vector_base_00402020
{
public:
    // src: LIB
    enum { pointers_per_short_table = 3 };

    // src: LIB
    void* (*vector_allocator_ptr)(concurrent_vector_base_00402020& v, unsigned int n);  // +0x00
    // src: LIB
    atomic_00402020<unsigned int> my_first_block;    // +0x04
    // src: LIB
    volatile unsigned int my_early_size;  // +0x08
    // src: LIB
    atomic_00402020<segment_t_00402020*> my_segment;     // +0x0c
    // src: LIB
    segment_t_00402020 my_storage[pointers_per_short_table];  // +0x10
};

// src: LIB
struct Helper_00402020
{
    // Stands in the table for a segment whose allocation failed; real addresses are above it.
    // src: LIB
    static void* vector_allocation_error_flag() { return (void*)63; }
    // src: LIB
    static void publish_segment(segment_t_00402020& s, void* p)
    {
        if (g_pfnReleasing_00402020)
            g_pfnReleasing_00402020(&s);
        StoreWithRelease_00402020(s.array, p);
    }
    // src: LIB [0x00401cd0]
    static unsigned int enable_segment(concurrent_vector_base_00402020& v, unsigned int k, unsigned int element_size);
    // src: LIB [0x00402020]
    static void*& acquire_segment(concurrent_vector_base_00402020& v, unsigned int k, unsigned int element_size, bool owner);
};

unsigned int Helper_00402020::enable_segment(concurrent_vector_base_00402020& v, unsigned int k, unsigned int element_size)
{
    segment_t_00402020* table = v.my_segment;
    if (!k)
    {
        if (!v.my_first_block)
            v.my_first_block.compare_and_swap(1, 0);
        try
        {
            void* array = v.vector_allocator_ptr(v, 1u << v.my_first_block);
            if (!array)
                tbb::internal::throw_exception_00402020(tbb::internal::eid_bad_alloc);
            publish_segment(table[0], array);
        }
        catch (...)
        {
            publish_segment(table[0], vector_allocation_error_flag());
            throw;
        }
        return 2;
    }
    unsigned int m = 1u << k;
    if (!v.my_first_block)
        SpinWaitWhileEqual_00402510(*(const volatile int*)&v.my_first_block, 0);
    if (k < v.my_first_block)
    {
        void* array0 = LoadWithAcquire_00402020(table[0].array);
        if (!array0)
        {
            if (g_pfnPrepare_00402020)
                g_pfnPrepare_00402020(&table[0]);
            SpinWaitWhileEq_004020c0(table[0].array, 0);
            array0 = LoadWithAcquire_00402020(table[0].array);
        }
        if (g_pfnAcquired_00402020)
            g_pfnAcquired_00402020(&table[0]);
        if (array0 <= vector_allocation_error_flag())
        {
            publish_segment(table[k], vector_allocation_error_flag());
            tbb::internal::throw_exception_00402020(tbb::internal::eid_bad_last_alloc);
        }
        publish_segment(table[k], (char*)array0 + (m & ~1u) * element_size);
    }
    else
    {
        try
        {
            void* array = v.vector_allocator_ptr(v, m);
            if (!array)
                array = ThrowBadAlloc_00401c90();
            publish_segment(table[k], array);
        }
        catch (...)
        {
            publish_segment(table[k], vector_allocation_error_flag());
            throw;
        }
    }
    return m;
}

void*& Helper_00402020::acquire_segment(concurrent_vector_base_00402020& v, unsigned int k, unsigned int element_size,
                                        bool owner)
{
    void*& s = v.my_segment[k].array;
    if (!LoadWithAcquire_00402020(s))
    {
        if (owner)
            enable_segment(v, k, element_size);
        else
        {
            if (g_pfnPrepare_00402020)
                g_pfnPrepare_00402020(&s);
            SpinWaitWhileEq_004020c0(s, 0);
            if (g_pfnAcquired_00402020)
                g_pfnAcquired_00402020(&s);
        }
    }
    else if (g_pfnAcquired_00402020)
        g_pfnAcquired_00402020(&s);
    if (s <= vector_allocation_error_flag())
        tbb::internal::throw_exception_00402020(tbb::internal::eid_bad_last_alloc);
    return s;
}

// Number of the highest bit that is set.
// src: LIB (TBB __TBB_machine_lg)
inline unsigned int MachineLg_00402020(unsigned __int64 number)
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

// src: GUESS (confidence: low)
__declspec(dllexport) void* AcquireCaller_00402020(concurrent_vector_base_00402020& v, unsigned int index, unsigned int element_size)
{
    unsigned int k = MachineLg_00402020(index | 1);
    unsigned int base = (1u << k) & ~1u;
    void*& s = Helper_00402020::acquire_segment(v, k, element_size, base == index);
    return (char*)s + (index - base) * element_size;
}

// c5d-review: this address keeps the linker from giving spin_wait_while_eq (0x00402510) a calling convention of its own, which
// the original's callers don't use.
// src: GUESS (confidence: low)
__declspec(dllexport) void (*g_pfnSpinWait_00402020)(const volatile int& location, int value) = SpinWaitWhileEqual_00402510;
