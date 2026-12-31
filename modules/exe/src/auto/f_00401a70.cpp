// c5d-cflags: +/GS-
// c5d-review: the exception classes stand in for the standard library's own (and TBB's), so that the shared names don't connect this
// file with every user of <new> and <stdexcept>. With the shared names the full link counts two more unwind states.
// c5d-review: the exported caller only stands in for the real ones (0x00405700 and 0x00405c20, by way of 0x00404d70): like them it
// keeps an 8-byte aligned stack, and the linker then rounds this function's frame up to 8 too.
// tbb::internal::allocate_via_handler_v3: allocates through the hook that points at the scalable allocator or malloc, and
// throws std::bad_alloc when that fails.
#include <stddef.h>
#include <stdlib.h>
#include <exception>
#include <string>

// The text of std::bad_alloc.
// src: EXE [0x00a13df8]
extern const char g_szBadAllocation_00401a70[];

// src: LIB (std::bad_alloc) [0x00a14224]
class bad_alloc_00401a70 : public std::exception
{
public:
    // src: LIB
    inline bad_alloc_00401a70() : std::exception(g_szBadAllocation_00401a70, 1) {}
    // src: LIB
    virtual ~bad_alloc_00401a70() {}
};

// src: LIB (std::logic_error)
class logic_error_00401a70 : public std::exception
{
public:
    // src: LIB [0x00401b10]
    explicit logic_error_00401a70(const std::string& message);
    // src: LIB [0x00401b70]
    virtual ~logic_error_00401a70();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::invalid_argument) [0x00a14234]
class invalid_argument_00401a70 : public logic_error_00401a70
{
public:
    // src: LIB
    inline explicit invalid_argument_00401a70(const std::string& message) : logic_error_00401a70(message) {}
    // src: LIB
    virtual ~invalid_argument_00401a70() {}
};

// src: LIB (std::out_of_range) [0x00a14244]
class out_of_range_00401a70 : public logic_error_00401a70
{
public:
    // src: LIB
    inline explicit out_of_range_00401a70(const std::string& message) : logic_error_00401a70(message) {}
    // src: LIB
    virtual ~out_of_range_00401a70() {}
};

// src: LIB (std::runtime_error)
class runtime_error_00401a70 : public std::exception
{
public:
    // src: LIB [0x00406220]
    explicit runtime_error_00401a70(const std::string& message);
    // src: LIB [0x00406280]
    virtual ~runtime_error_00401a70();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::range_error) [0x00a14264]
class range_error_00401a70 : public runtime_error_00401a70
{
public:
    // src: LIB
    inline explicit range_error_00401a70(const std::string& message) : runtime_error_00401a70(message) {}
    // src: LIB
    virtual ~range_error_00401a70() {}
};

namespace tbb {

// src: EXE [0x00a14274]
class bad_last_alloc_00401a70 : public bad_alloc_00401a70
{
public:
    // src: LIB [0x004063a0]
    virtual const char* what() const;
};

// src: EXE [0x00a14284]
class missing_wait_00401a70 : public std::exception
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
__forceinline void throw_exception_00401a70(exception_id eid)
{
    switch (eid)
    {
    case eid_bad_alloc:
        throw bad_alloc_00401a70();
    case eid_bad_last_alloc:
        throw bad_last_alloc_00401a70();
    case eid_nonpositive_step:
        throw invalid_argument_00401a70("Step must be positive");
    case eid_out_of_range:
        throw out_of_range_00401a70("Index out of requested size range");
    case eid_segment_range_error:
        throw range_error_00401a70("Index out of allocated segment slots");
    case eid_index_range_error:
        throw range_error_00401a70("Index is not allocated");
    case eid_missing_wait:
        throw missing_wait_00401a70();
    }
}

}
}

// src: GUESS (confidence: low) [0x00b42420]
extern void* (*g_pfnAllocate_00401980)(unsigned int uiSize);

namespace tbb {
namespace internal {

// src: LIB [0x00401a70]
void* allocate_via_handler_v3(size_t n)
{
    void* p = g_pfnAllocate_00401980(n);
    if (!p)
        throw_exception_00401a70(eid_bad_alloc);
    return p;
}

}
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* AllocateCaller_00401a70(size_t n)
{
    __declspec(align(8)) size_t sizes[2];
    sizes[0] = n;
    g_pfnAllocate_00401980((unsigned int)sizes);
    return tbb::internal::allocate_via_handler_v3(sizes[0]);
}
