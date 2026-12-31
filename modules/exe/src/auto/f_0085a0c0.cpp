// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_0085a0c0(void* pvBlock);
// src: GUESS (confidence: low)
class Part0_0085a0c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part0_0085a0c0() {}
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part8_0085a0c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part8_0085a0c0() {}
};
// src: GUESS (confidence: low)
class Partc_0085a0c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Partc_0085a0c0() {}
};
// src: GUESS (confidence: low)
class Part10_0085a0c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part10_0085a0c0() {}
};
// src: GUESS (confidence: low)
class Part14_0085a0c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part14_0085a0c0() {}
};
// src: GUESS (confidence: low)
class Part18_0085a0c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part18_0085a0c0() {}
};
// src: GUESS (confidence: low)
class Part1c_0085a0c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part1c_0085a0c0() {}
};
// src: GUESS (confidence: low)
class Object_0085a0c0 : public Part0_0085a0c0, public Part8_0085a0c0, public Partc_0085a0c0, public Part10_0085a0c0, public Part14_0085a0c0, public Part18_0085a0c0, public Part1c_0085a0c0 
{
public:
    // src: GUESS (confidence: low)
    Object_0085a0c0();
    // src: GUESS (confidence: low)
    virtual ~Object_0085a0c0() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_0085a0c0(pvBlock); }
};

Object_0085a0c0::Object_0085a0c0()
{

}
