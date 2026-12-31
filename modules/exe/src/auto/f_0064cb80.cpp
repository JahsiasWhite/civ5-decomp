// Builds an Object_0064d020 in memory the caller supplies; null in, null out.
#include "FMemory.h"

// The object built by f_0064d020.cpp; its size comes from f_0064cba0.cpp.
// src: GUESS (confidence: low)
class Object_0064d020
{
public:
    // src: GUESS (confidence: low) [0x0064d020]
    Object_0064d020();
private:
    char m_acData[0x54];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Factory_0096b048
{
public:
    // src: GUESS (confidence: medium) [0x0064cb80]
    Object_0064d020* Construct(void* pMemory);
};

Object_0064d020* Factory_0096b048::Construct(void* pMemory)
{
    return new (pMemory, FNewTag()) Object_0064d020;
}
