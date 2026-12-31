// The copy constructor the compiler makes for tbb::bad_last_alloc. Throwing one emits it out of line, for the handlers
// that catch by value.
#include <exception>

// The library's class under its own name here, so that this file isn't tied to every user of <new>.
// src: LIB (std::bad_alloc) [0x00a14224]
class bad_alloc_00406740 : public std::exception
{
public:
    // src: LIB
    inline explicit bad_alloc_00406740(const char* message) : std::exception(message, 1) {}
    // src: LIB
    virtual ~bad_alloc_00406740() {}
};

namespace tbb {

// src: EXE [0x00a14274]
class bad_last_alloc_00406740 : public bad_alloc_00406740
{
public:
    // src: LIB
    inline explicit bad_last_alloc_00406740(const char* message) : bad_alloc_00406740(message) {}
    // src: LIB [0x004063a0]
    virtual const char* what() const;
};

}

// src: GUESS (confidence: low)
void ThrowBadLastAlloc_00406740(const char* szMessage)
{
    throw tbb::bad_last_alloc_00406740(szMessage);
}
