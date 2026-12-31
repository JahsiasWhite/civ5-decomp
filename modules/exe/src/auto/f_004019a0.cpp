// c5d-cflags: +/GS-
// c5d-review: the exception classes stand in for the standard library's own (and TBB's), so that the shared names don't connect this
// file with every user of <new> and <stdexcept>. With the shared names the full link counts two more unwind states.
// c5d-review: the exported caller stands in for the real ones (0x00403da0, 0x00407990 and others). The original's stack is laid out
// for 8-byte alignment, which the linker only does when it sees a caller with an aligned frame.
// tbb::internal::NFS_Allocate: memory that starts on a cache line of its own, for n elements of a size. The word before it
// holds the block's real address, with bit 0 set if it came from malloc instead of the scalable allocator.
#include <stddef.h>
#include <stdlib.h>
#include <exception>
#include <string>

// The text of std::bad_alloc.
// src: EXE [0x00a13df8]
extern const char g_szBadAllocation_004019a0[];

// src: LIB (std::bad_alloc) [0x00a14224]
class bad_alloc_004019a0 : public std::exception
{
public:
    // src: LIB
    inline bad_alloc_004019a0() : std::exception(g_szBadAllocation_004019a0, 1) {}
    // src: LIB
    virtual ~bad_alloc_004019a0() {}
};

// src: LIB (std::logic_error)
class logic_error_004019a0 : public std::exception
{
public:
    // src: LIB [0x00401b10]
    explicit logic_error_004019a0(const std::string& message);
    // src: LIB [0x00401b70]
    virtual ~logic_error_004019a0();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::invalid_argument) [0x00a14234]
class invalid_argument_004019a0 : public logic_error_004019a0
{
public:
    // src: LIB
    inline explicit invalid_argument_004019a0(const std::string& message) : logic_error_004019a0(message) {}
    // src: LIB
    virtual ~invalid_argument_004019a0() {}
};

// src: LIB (std::out_of_range) [0x00a14244]
class out_of_range_004019a0 : public logic_error_004019a0
{
public:
    // src: LIB
    inline explicit out_of_range_004019a0(const std::string& message) : logic_error_004019a0(message) {}
    // src: LIB
    virtual ~out_of_range_004019a0() {}
};

// src: LIB (std::runtime_error)
class runtime_error_004019a0 : public std::exception
{
public:
    // src: LIB [0x00406220]
    explicit runtime_error_004019a0(const std::string& message);
    // src: LIB [0x00406280]
    virtual ~runtime_error_004019a0();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::range_error) [0x00a14264]
class range_error_004019a0 : public runtime_error_004019a0
{
public:
    // src: LIB
    inline explicit range_error_004019a0(const std::string& message) : runtime_error_004019a0(message) {}
    // src: LIB
    virtual ~range_error_004019a0() {}
};

namespace tbb {

// src: EXE [0x00a14274]
class bad_last_alloc_004019a0 : public bad_alloc_004019a0
{
public:
    // src: LIB [0x004063a0]
    virtual const char* what() const;
};

// src: EXE [0x00a14284]
class missing_wait_004019a0 : public std::exception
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
__forceinline void throw_exception_004019a0(const exception_id& eid)
{
    switch (eid)
    {
    case eid_bad_alloc:
        throw bad_alloc_004019a0();
    case eid_bad_last_alloc:
        throw bad_last_alloc_004019a0();
    case eid_nonpositive_step:
        throw invalid_argument_004019a0("Step must be positive");
    case eid_out_of_range:
        throw out_of_range_004019a0("Index out of requested size range");
    case eid_segment_range_error:
        throw range_error_004019a0("Index out of allocated segment slots");
    case eid_index_range_error:
        throw range_error_004019a0("Index is not allocated");
    case eid_missing_wait:
        throw missing_wait_004019a0();
    }
}

}
}

// src: GUESS (confidence: low) [0x00b42420]
extern void* (*g_pfnAllocate_00401980)(unsigned int uiSize);

namespace tbb {
namespace internal {

// src: LIB [0x004019a0]
void* NFS_Allocate(size_t n, size_t element_size, void* hint)
{
    // src: LIB
    const size_t NFS_LineSize = 128;
    // src: LIB
    const size_t BigSize = 4096;

    size_t bytes = n * element_size;
    void* base;
    if (bytes < n || bytes + NFS_LineSize < bytes ||
        !(base = bytes >= BigSize ? malloc(NFS_LineSize + bytes) : g_pfnAllocate_00401980(NFS_LineSize + bytes)))
        throw_exception_004019a0(eid_bad_alloc);
    size_t result = ((size_t)base + NFS_LineSize) & ~(NFS_LineSize - 1);
    ((size_t*)result)[-1] = (size_t)base | (bytes >= BigSize);
    return (void*)result;
}

}
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* AlignedCaller_004019a0(size_t n)
{
    __declspec(align(8)) size_t sizes[2];
    sizes[0] = n;
    sizes[1] = n + 1;
    sizes[0] = (size_t)tbb::internal::NFS_Allocate(sizes[0], sizes[1], 0);
    g_pfnAllocate_00401980((unsigned int)&tbb::internal::NFS_Allocate);  // called from elsewhere too, so all arguments stay
    return g_pfnAllocate_00401980((unsigned int)sizes);
}
