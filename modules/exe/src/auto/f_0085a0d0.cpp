// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0085a0d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
private:
    char m_acPad[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0085a0d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_0085a0d0 : public First_0085a0d0, public Second_0085a0d0 
{
public:
    // src: GUESS (confidence: low)
    Object_0085a0d0();
    // src: GUESS (confidence: low) [0x00866780]
    virtual void Call(int iArg1);
};

Object_0085a0d0::Object_0085a0d0()
{

}
