// The factory's size query: how much memory one of its objects needs.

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

unsigned int Vtbl_0096b014::GetObjectSize()
{
    return 0x44;
}
