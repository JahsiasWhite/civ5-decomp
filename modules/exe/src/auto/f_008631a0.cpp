// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_008631a0(void* pvBlock);
// src: GUESS (confidence: low)
class Part0_008631a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part0_008631a0() {}
};
// src: GUESS (confidence: low)
class Part4_008631a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part4_008631a0() {}
};
// src: GUESS (confidence: low)
class Part8_008631a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part8_008631a0() {}
};
// src: GUESS (confidence: low)
class Partc_008631a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Partc_008631a0() {}
    char m_acPad[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part20_008631a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part20_008631a0() {}
};
// src: GUESS (confidence: low)
class First_008631a0 : public Part0_008631a0, public Part4_008631a0, public Part8_008631a0, public Partc_008631a0 
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    virtual ~First_008631a0();
};
// src: GUESS (confidence: low)
class Object_008631a0 : public First_008631a0, public Part20_008631a0 
{
public:
    // src: GUESS (confidence: low)
    Object_008631a0();
    // src: GUESS (confidence: low)
    virtual ~Object_008631a0() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_008631a0(pvBlock); }
};

Object_008631a0::Object_008631a0()
{

}
