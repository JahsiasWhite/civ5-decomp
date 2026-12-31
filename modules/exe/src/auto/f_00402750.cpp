// c5d-cflags: -/EHsc
// tbb::captured_exception::throw_self: throws a copy of the exception.
#include <exception>

// The class as the file with its set function knows it.
// src: LIB (TBB captured_exception)
class CapturedException_00404c50
{
public:
    // src: LIB [0x00404c50]
    void set_00404c50(const char* name, const char* info);
};

namespace tbb {

// src: LIB
class tbb_exception_00402750 : public stdext::exception
{
public:
    // src: LIB
    virtual tbb_exception_00402750* move() = 0;
    // src: LIB
    virtual void destroy() = 0;
    // src: LIB
    virtual void throw_self() = 0;
    // src: LIB
    virtual const char* name() const = 0;
};

// Keeps the name and the text of an exception, so that another thread can throw it.
// src: EXE [0x00a14080]
class CapturedException_00402750 : public tbb_exception_00402750
{
public:
    // src: LIB [0x004026e0]
    CapturedException_00402750(const CapturedException_00402750& src) : tbb_exception_00402750(src), my_dynamic(false)
    {
        ((CapturedException_00404c50*)this)->set_00404c50(src.my_exception_name, src.my_exception_info);
    }
    // src: LIB [0x00402710]
    virtual ~CapturedException_00402750();
    // src: LIB [0x00404ce0]
    virtual CapturedException_00402750* move();
    // src: LIB [0x00404d20]
    virtual void destroy();
    // src: LIB [0x00402750]
    virtual void throw_self();
    // src: LIB
    virtual const char* name() const;
    // src: LIB
    virtual const char* what() const;

private:
    // Set when the object itself came from the allocator.
    // src: LIB
    bool my_dynamic;            // +0x08
    // src: LIB
    char* my_exception_name;    // +0x0c
    // src: LIB
    char* my_exception_info;    // +0x10
};

void CapturedException_00402750::throw_self()
{
    throw *this;
}

}  // namespace tbb
