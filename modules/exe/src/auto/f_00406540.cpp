// c5d-cflags: +/GS-
// c5d-review: the exception classes stand in for the standard library's own, so that the shared names don't connect this file with
// every user of <new> and <stdexcept>.
// c5d-review: the exported caller stands in for the real ones (0x0040a290 and 0x00414710). The original's stack is laid out for
// 8-byte alignment, which the linker only does when it sees a caller with an aligned frame.
// tbb::internal::throw_exception_v4: throws the exception with the given number, so that the library's templates don't need the
// throw code in every program.
#include <exception>
#include <string>

// The text of std::bad_alloc.
// src: EXE [0x00a13df8]
extern const char g_szBadAllocation_00406540[];

// src: LIB (std::bad_alloc) [0x00a14224]
class bad_alloc_00406540 : public std::exception
{
public:
    // src: LIB
    inline bad_alloc_00406540() : std::exception(g_szBadAllocation_00406540, 1) {}
    // src: LIB
    virtual ~bad_alloc_00406540() {}
};

// src: LIB (std::logic_error)
class logic_error_00406540 : public std::exception
{
public:
    // src: LIB [0x00401b10]
    explicit logic_error_00406540(const std::string& message);
    // src: LIB [0x00401b70]
    virtual ~logic_error_00406540();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::invalid_argument) [0x00a14234]
class invalid_argument_00406540 : public logic_error_00406540
{
public:
    // src: LIB
    inline explicit invalid_argument_00406540(const std::string& message) : logic_error_00406540(message) {}
    // src: LIB
    virtual ~invalid_argument_00406540() {}
};

// src: LIB (std::out_of_range) [0x00a14244]
class out_of_range_00406540 : public logic_error_00406540
{
public:
    // src: LIB
    inline explicit out_of_range_00406540(const std::string& message) : logic_error_00406540(message) {}
    // src: LIB
    virtual ~out_of_range_00406540() {}
};

// src: LIB (std::runtime_error)
class runtime_error_00406540 : public std::exception
{
public:
    // src: LIB [0x00406220]
    explicit runtime_error_00406540(const std::string& message);
    // src: LIB [0x00406280]
    virtual ~runtime_error_00406540();
    // src: LIB
    std::string _Str;
};

// src: LIB (std::range_error) [0x00a14264]
class range_error_00406540 : public runtime_error_00406540
{
public:
    // src: LIB
    inline explicit range_error_00406540(const std::string& message) : runtime_error_00406540(message) {}
    // src: LIB
    virtual ~range_error_00406540() {}
};

namespace tbb {

// src: EXE [0x00a14274]
class bad_last_alloc_00406540 : public bad_alloc_00406540
{
public:
    // src: LIB [0x004063a0]
    virtual const char* what() const;
};

// src: EXE [0x00a14284]
class missing_wait_00406540 : public std::exception
{
public:
    // src: LIB [0x004063b0]
    virtual const char* what() const;
};

}

// src: LIB
enum exception_id_00406540
{
    eid_bad_alloc = 1,
    eid_bad_last_alloc,
    eid_nonpositive_step,
    eid_out_of_range,
    eid_segment_range_error,
    eid_index_range_error,
    eid_missing_wait
};

// src: LIB (tbb::internal::throw_exception_v4) [0x00406540]
void Throw_004094e0(int eid)
{
    switch (eid)
    {
    case eid_bad_alloc:
        throw bad_alloc_00406540();
    case eid_bad_last_alloc:
        throw tbb::bad_last_alloc_00406540();
    case eid_nonpositive_step:
        throw invalid_argument_00406540("Step must be positive");
    case eid_out_of_range:
        throw out_of_range_00406540("Index out of requested size range");
    case eid_segment_range_error:
        throw range_error_00406540("Index out of allocated segment slots");
    case eid_index_range_error:
        throw range_error_00406540("Index is not allocated");
    case eid_missing_wait:
        throw tbb::missing_wait_00406540();
    }
}

// src: GUESS (confidence: low) [0x00b42420]
extern void* (*g_pfnAllocate_00401980)(unsigned int uiSize);

// src: GUESS (confidence: low)
__declspec(dllexport) void ThrowCaller_00406540(int eid)
{
    __declspec(align(8)) int ids[2];
    ids[0] = eid;
    ids[1] = eid + 1;
    Throw_004094e0(ids[1]);
    g_pfnAllocate_00401980((unsigned int)&Throw_004094e0);  // called from elsewhere too, so the argument stays on the stack
    g_pfnAllocate_00401980((unsigned int)ids);
}
