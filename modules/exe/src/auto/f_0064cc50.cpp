// Builds an Object_008626c0 in memory the caller supplies; null in, null out. As in
// f_0064ca50.cpp, for another class.
#include "FMemory.h"

// Defined in f_008626c0.cpp; only the constructor matters here.
// src: GUESS (confidence: low)
class Object_008626c0
{
public:
    // src: GUESS (confidence: low) [0x008626c0]
    Object_008626c0();
};

// src: GUESS (confidence: low)
class Factory_0096b078
{
public:
    // src: GUESS (confidence: medium) [0x0064cc50]
    Object_008626c0* Construct(void* pMemory);
};

Object_008626c0* Factory_0096b078::Construct(void* pMemory)
{
    return new (pMemory, FNewTag()) Object_008626c0;
}
