// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_008626a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
private:
    char m_acPad[68];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_008626a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_008626a0 : public First_008626a0, public Second_008626a0 
{
public:
    // src: GUESS (confidence: low)
    Object_008626a0();
    // src: GUESS (confidence: low) [0x00866780]
    virtual void Call(int iArg1);
};

Object_008626a0::Object_008626a0()
{

}
