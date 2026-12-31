// c5d-cflags: -/EHsc
// The factory's construction step: makes the object in memory the caller has set aside.
#include <new>

// The 0x44-byte object the factory makes.
// src: GUESS (confidence: low)
class Object_0064e220
{
public:
    // src: GUESS (confidence: low) [0x0064e010]
    Object_0064e220();

    char m_acData[0x44];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0096b014]
class Vtbl_0096b014
{
public:
    virtual void Slot0();
    // src: GUESS (confidence: low) [0x0064ca80]
    virtual void Slot1();
    // Builds an object in the given memory.
    // src: GUESS (confidence: medium) [0x0064cab0]
    virtual void* Construct(void* pMemory);
    // The number of bytes one object takes.
    // src: GUESS (confidence: medium) [0x0064cad0]
    virtual unsigned int GetObjectSize();
};

void* Vtbl_0096b014::Construct(void* pMemory)
{
    return new (pMemory) Object_0064e220;
}
