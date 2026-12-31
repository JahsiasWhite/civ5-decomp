// The copy constructor the compiler makes for tbb::missing_wait. Throwing one emits it out of line, for the handlers that
// catch by value.
#include <exception>

namespace tbb {

// src: EXE [0x00a14284]
class missing_wait_004067c0 : public std::exception
{
public:
    // src: LIB
    inline explicit missing_wait_004067c0(const char* message) : std::exception(message, 1) {}
    // src: LIB [0x004063b0]
    virtual const char* what() const;
};

}

// src: GUESS (confidence: low)
void ThrowMissingWait_004067c0(const char* szMessage)
{
    throw tbb::missing_wait_004067c0(szMessage);
}
