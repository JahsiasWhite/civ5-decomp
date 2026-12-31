// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_0084d380(void* pvBlock);
// src: GUESS (confidence: low)
class Part0_0084d380
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part0_0084d380() {}
};
// src: GUESS (confidence: low)
class Part4_0084d380
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part4_0084d380() {}
};
// src: GUESS (confidence: low)
class Part8_0084d380
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part8_0084d380() {}
};
// src: GUESS (confidence: low)
class Partc_0084d380
{
public:
    // src: GUESS (confidence: low)
    virtual ~Partc_0084d380() {}
    char m_acPad[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part20_0084d380
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part20_0084d380() {}
    char m_acPad[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part2c_0084d380
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part2c_0084d380() {}
};
// src: GUESS (confidence: low)
class First_0084d380 : public Part0_0084d380, public Part4_0084d380, public Part8_0084d380, public Partc_0084d380 
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    virtual ~First_0084d380();
};
// src: GUESS (confidence: low)
class Object_0084d380 : public First_0084d380, public Part20_0084d380, public Part2c_0084d380 
{
public:
    // src: GUESS (confidence: low)
    Object_0084d380();
    // src: GUESS (confidence: low)
    virtual ~Object_0084d380() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_0084d380(pvBlock); }
};

Object_0084d380::Object_0084d380()
{

}
