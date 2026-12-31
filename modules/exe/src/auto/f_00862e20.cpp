// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_00862e20(void* pvBlock);
// src: GUESS (confidence: low)
class Part0_00862e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part0_00862e20() {}
};
// src: GUESS (confidence: low)
class Part4_00862e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part4_00862e20() {}
};
// src: GUESS (confidence: low)
class Part8_00862e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part8_00862e20() {}
};
// src: GUESS (confidence: low)
class Partc_00862e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Partc_00862e20() {}
    char m_acPad[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part20_00862e20
{
public:
    // src: GUESS (confidence: low)
    virtual ~Part20_00862e20() {}
};
// src: GUESS (confidence: low)
class First_00862e20 : public Part0_00862e20, public Part4_00862e20, public Part8_00862e20, public Partc_00862e20 
{
public:
    // src: GUESS (confidence: low) [0x00486430]
    virtual ~First_00862e20();
};
// src: GUESS (confidence: low)
class Object_00862e20 : public First_00862e20, public Part20_00862e20 
{
public:
    // src: GUESS (confidence: low)
    Object_00862e20();
    // src: GUESS (confidence: low)
    virtual ~Object_00862e20() {}
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_00862e20(pvBlock); }
};

Object_00862e20::Object_00862e20()
{

}
