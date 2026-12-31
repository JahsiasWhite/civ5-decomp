// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor of an encoder: flushes it, frees the tagged block of its buffer, then the memory goes back
// through the plain free hook.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00401a40]
void FreeTagged_00401a40(void* p);

// src: GUESS (confidence: low)
class Base_0075a430
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_0075a430() {}
    // src: GUESS (confidence: low)
    virtual void Unused1() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused2() = 0;
};

// src: GUESS (confidence: low)
class Buffer_0075a430 : public Base_0075a430
{
public:
    // src: GUESS (confidence: low)
    virtual ~Buffer_0075a430() { FreeTagged_00401a40(m_pData); }
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();

    // The memory goes back through the plain free hook, not the global operator delete.
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        FStringFree(p);
    }

    // src: GUESS (confidence: low)
    void* m_pData;
};

// src: GUESS (confidence: low)
class Encoder_0075a430 : public Buffer_0075a430
{
public:
    // src: GUESS (confidence: low) [0x0075a430]
    virtual ~Encoder_0075a430();
    // Writes out what is left.
    // src: GUESS (confidence: low) [0x0075a0f0]
    void Flush();
    // src: GUESS (confidence: low) [0x00759e20]
    void ReleaseAll();
};

Encoder_0075a430::~Encoder_0075a430()
{
    Flush();
    ReleaseAll();
}
