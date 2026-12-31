// The copy constructor the compiler makes for std::out_of_range. Throwing one emits it out of line, for the handlers
// that catch by value.
#include <stdexcept>
#include <string>

// The library's class under its own name here, so that this file isn't tied to every user of <stdexcept>.
// src: LIB (std::out_of_range) [0x00a14244]
class out_of_range_00406780 : public std::logic_error
{
public:
    // src: LIB
    inline explicit out_of_range_00406780(const std::string& message) : std::logic_error(message) {}
    // src: LIB
    virtual ~out_of_range_00406780() {}
};

// src: GUESS (confidence: low)
void ThrowOutOfRange_00406780(const std::string& kMessage)
{
    throw out_of_range_00406780(kMessage);
}
