// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_008649c0(void* pvBlock);
// src: GUESS (confidence: low)
class Part0_008649c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part0_008649c0() {}
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part8_008649c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part8_008649c0() {}
};
// src: GUESS (confidence: low)
class Object_008649c0 : public Part0_008649c0, public Part8_008649c0 
{
public:
    // src: GUESS (confidence: low)
    Object_008649c0();
    // src: GUESS (confidence: low)
    virtual ~Object_008649c0() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_008649c0(pvBlock); }
};

Object_008649c0::Object_008649c0()
{

}
