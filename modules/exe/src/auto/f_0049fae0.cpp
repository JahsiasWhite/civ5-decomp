// c5d-cflags: -/EHsc -/GL
// The deleting destructor of a small interface class with nothing of its own to clean up.

// Gives a block back through the game's plain free hook.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0049fae0(void* pBlock);

// src: GUESS (confidence: low)
class Interface_0049fae0
{
public:
    // src: GUESS (confidence: low)
    Interface_0049fae0();
    // src: GUESS (confidence: medium) [0x0049fae0]
    virtual ~Interface_0049fae0() {}
    // src: GUESS (confidence: low)
    void operator delete(void* pBlock) { FStringFree_0049fae0(pBlock); }
};

// Makes the compiler emit the class's vtable, and with it the destructor.
// src: GUESS (confidence: low)
Interface_0049fae0::Interface_0049fae0() {}
