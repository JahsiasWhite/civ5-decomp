// c5d-cflags: -/EHsc -/GL
// Gives a block of memory back, for an object with a table of functions that provides memory.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Memory_00860760
{
public:
    // src: GUESS (confidence: low) [0x00860760]
    virtual void Free(void* pBlock);
};

// src: GUESS (confidence: low) [0x00860760]
void Memory_00860760::Free(void* pBlock)
{
    FStringFree(pBlock);
}
