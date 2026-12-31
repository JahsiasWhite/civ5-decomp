// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_004868a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
private:
    char m_acPad[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_004868a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_004868a0 : public First_004868a0, public Second_004868a0 
{
public:
    // src: GUESS (confidence: low)
    Object_004868a0();
    // src: GUESS (confidence: low) [0x00486310]
    virtual void Call(int iArg1);
};

Object_004868a0::Object_004868a0()
{

}
