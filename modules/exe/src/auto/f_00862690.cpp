// c5d-cflags: -/EHsc
// Deletes the object through one of its later bases.
// src: GUESS (confidence: low) [0x0045e060]
void Free_00862690(void* pvBlock);
// src: GUESS (confidence: low)
class First_00862690
{
public:
    // src: GUESS (confidence: low)
    virtual ~First_00862690();
private:
    char m_acPad[68];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00862690
{
public:
    // src: GUESS (confidence: low)
    virtual ~Second_00862690();
};
// src: GUESS (confidence: low)
class Object_00862690 : public First_00862690, public Second_00862690 
{
public:
    // src: GUESS (confidence: low)
    Object_00862690();
    // src: GUESS (confidence: low) [0x00862620]
    virtual ~Object_00862690();
    // src: GUESS (confidence: low)
    static void operator delete(void* pvBlock) { Free_00862690(pvBlock); }
};

Object_00862690::Object_00862690()
{

}
