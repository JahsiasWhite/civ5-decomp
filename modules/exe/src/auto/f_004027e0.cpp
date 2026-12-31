// c5d-cflags: -/EHsc
// tbb::tbb_exception's copy constructor. The compiler probably made it by itself for
// captured_exception's (0x004026e0); written out here so that this file emits it.
#include <exception>

namespace tbb {

// src: EXE [0x00a14050]
class tbb_exception : public stdext::exception
{
public:
    // src: LIB [0x004027e0]
    tbb_exception(const tbb_exception& src);
    // src: LIB
    virtual tbb_exception* move() = 0;
    // src: LIB
    virtual void destroy() = 0;
    // src: LIB
    virtual void throw_self() = 0;
    // src: LIB
    virtual const char* name() const = 0;
};

tbb_exception::tbb_exception(const tbb_exception& src) : stdext::exception(src)
{
}

}  // namespace tbb
