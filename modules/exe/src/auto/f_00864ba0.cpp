// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00864ba0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
private:
    char m_acPad[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00864ba0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00864ba0 : public First_00864ba0, public Second_00864ba0 
{
public:
    // src: GUESS (confidence: low)
    Object_00864ba0();
    // src: GUESS (confidence: low) [0x00866780]
    virtual void Call(int iArg1);
};

Object_00864ba0::Object_00864ba0()
{

}
