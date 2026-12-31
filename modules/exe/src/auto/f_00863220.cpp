// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_00863220(void* pvBlock);
// src: GUESS (confidence: low)
class Part0_00863220
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part0_00863220() {}
};
// src: GUESS (confidence: low)
class Part4_00863220
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part4_00863220() {}
};
// src: GUESS (confidence: low)
class Part8_00863220
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part8_00863220() {}
};
// src: GUESS (confidence: low)
class Partc_00863220
{
public:
    // src: GUESS (confidence: low)
    virtual ~Partc_00863220() {}
    char m_acPad[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part20_00863220
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part20_00863220() {}
};
// src: GUESS (confidence: low)
class First_00863220 : public Part0_00863220, public Part4_00863220, public Part8_00863220, public Partc_00863220 
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    virtual ~First_00863220();
};
// src: GUESS (confidence: low)
class Object_00863220 : public First_00863220, public Part20_00863220 
{
public:
    // src: GUESS (confidence: low)
    Object_00863220();
    // src: GUESS (confidence: low)
    virtual ~Object_00863220() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_00863220(pvBlock); }
};

Object_00863220::Object_00863220()
{

}
