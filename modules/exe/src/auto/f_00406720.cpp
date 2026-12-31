// The copy constructor the compiler makes for std::bad_alloc. Throwing one emits it out of line, for the handlers that
// catch by value.
#include <exception>

// The library's class under its own name here, so that this file isn't tied to every user of <new>.
// src: LIB (std::bad_alloc) [0x00a14224]
class bad_alloc_00406720 : public std::exception
{
public:
    // src: LIB
    inline explicit bad_alloc_00406720(const char* message) : std::exception(message, 1) {}
    // src: LIB
    virtual ~bad_alloc_00406720() {}
};

// src: GUESS (confidence: low)
void ThrowBadAlloc_00406720(const char* szMessage)
{
    throw bad_alloc_00406720(szMessage);
}
