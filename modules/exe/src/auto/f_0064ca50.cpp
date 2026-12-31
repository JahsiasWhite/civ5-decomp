// Builds an Object_0064d440 in memory the caller supplies; null in, null out.
#include "FMemory.h"

// Declared as in f_0064d440.cpp.
// src: GUESS (confidence: low)
class Object_0064d440
{
public:
    // src: GUESS (confidence: low) [0x0064d440]
    Object_0064d440();
private:
    char m_acData[0x98];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Factory_0096aff8
{
public:
    // src: GUESS (confidence: medium) [0x0064ca50]
    Object_0064d440* Construct(void* pMemory);
};

Object_0064d440* Factory_0096aff8::Construct(void* pMemory)
{
    return new (pMemory, FNewTag()) Object_0064d440;
}
