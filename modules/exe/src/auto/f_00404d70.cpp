// c5d-cflags: -/EHsc
// tbb::captured_exception::allocate: makes an exception object that a thread can hand to another one.
#include <new>

// src: GUESS (confidence: low) [0x00401a70]
void* Allocate_00404ce0(unsigned int uiSize);

// The class as the file with this function knows it.
// src: LIB (TBB captured_exception)
class CapturedException_00404c50
{
public:
    // src: LIB [0x00404c50]
    void set_00404c50(const char* name, const char* info);
};

namespace tbb {

// Laid out like the library's exception class.
// src: GUESS (confidence: medium)
class ExceptionBase_00404d70
{
public:
    ExceptionBase_00404d70() : m_szWhat("unknown") {}
    virtual ~ExceptionBase_00404d70();

private:
    const char* m_szWhat;       // +0x04, src: GUESS (confidence: medium)
};

// src: EXE [0x00a14080]
class captured_exception : public ExceptionBase_00404d70
{
public:
    // src: LIB
    captured_exception(const char* name, const char* info) : my_dynamic(false)
    {
        ((CapturedException_00404c50*)this)->set_00404c50(name, info);
    }
    virtual ~captured_exception();

    // Set when the object itself came from the allocator.
    // src: LIB
    bool my_dynamic;            // +0x08
    // src: LIB
    char* my_exception_name;    // +0x0c
    // src: LIB
    char* my_exception_info;    // +0x10
};

// src: LIB [0x00404d70]
captured_exception* AllocateCapturedException_00404d70(const char* name, const char* info)
{
    captured_exception* e = (captured_exception*)Allocate_00404ce0(sizeof(captured_exception));
    if (e)
    {
        ::new (e) captured_exception(name, info);
        e->my_dynamic = true;
    }
    return e;
}

}  // namespace tbb
