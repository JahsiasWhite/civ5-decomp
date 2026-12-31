// The copy constructor the compiler makes for std::range_error. Throwing one emits it out of line, for the handlers that
// catch by value.
#include <stdexcept>
#include <string>

// The library's class under its own name here, so that this file isn't tied to every user of <stdexcept>.
// src: LIB (std::range_error) [0x00a14264]
class range_error_004067a0 : public std::runtime_error
{
public:
    // src: LIB
    inline explicit range_error_004067a0(const std::string& message) : std::runtime_error(message) {}
    // src: LIB
    virtual ~range_error_004067a0() {}
};

// src: GUESS (confidence: low)
void ThrowRangeError_004067a0(const std::string& kMessage)
{
    throw range_error_004067a0(kMessage);
}
