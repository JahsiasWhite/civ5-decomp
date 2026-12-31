// stdext::exception's copy constructor. Throwing an exception makes the compiler emit it out of line, for the handlers
// that catch by value.
#include <exception>

// src: GUESS (confidence: low)
void ThrowException_00401ad0(const char* szMessage)
{
    throw std::exception(szMessage);
}
