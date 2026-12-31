// The copy constructor the compiler makes for std::invalid_argument. Throwing one emits it out of line, for the handlers
// that catch by value.
#include <stdexcept>
#include <string>

// The library's class under its own name here, so that this file isn't tied to every user of <stdexcept>.
// src: LIB (std::invalid_argument) [0x00a14234]
class invalid_argument_00406760 : public std::logic_error
{
public:
    // src: LIB
    inline explicit invalid_argument_00406760(const std::string& message) : std::logic_error(message) {}
    // src: LIB
    virtual ~invalid_argument_00406760() {}
};

// src: GUESS (confidence: low)
void ThrowInvalidArgument_00406760(const std::string& kMessage)
{
    throw invalid_argument_00406760(kMessage);
}
