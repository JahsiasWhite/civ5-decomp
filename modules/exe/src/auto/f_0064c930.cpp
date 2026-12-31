// Builds a cvSoundEffectTrigger in memory the caller supplies (slot 2 of the factory in f_0064c900.cpp);
// null in, null out.
#include "FMemory.h"

// Only the constructor matters here.
// src: GUESS (confidence: low)
class Object_0064daa0
{
public:
    // src: GUESS (confidence: low) [0x0064d840]
    Object_0064daa0();
};

// src: GUESS (confidence: low)
class Factory_0064c900
{
public:
    // src: GUESS (confidence: medium) [0x0064c930]
    Object_0064daa0* Construct(void* pMemory);
};

Object_0064daa0* Factory_0064c900::Construct(void* pMemory)
{
    return new (pMemory, FNewTag()) Object_0064daa0;
}
