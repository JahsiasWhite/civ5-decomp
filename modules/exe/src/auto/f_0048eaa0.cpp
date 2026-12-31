// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0048eaa0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
private:
    char m_acPad[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0048eaa0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_0048eaa0 : public First_0048eaa0, public Second_0048eaa0 
{
public:
    // src: GUESS (confidence: low)
    Object_0048eaa0();
    // src: GUESS (confidence: low) [0x00486310]
    virtual void Call(int iArg1);
};

Object_0048eaa0::Object_0048eaa0()
{

}
