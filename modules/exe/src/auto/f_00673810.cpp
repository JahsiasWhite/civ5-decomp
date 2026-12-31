// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673810
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};
// src: GUESS (confidence: low)
class Second_00673810
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};
// src: GUESS (confidence: low)
class Object_00673810 : public First_00673810, public Second_00673810 
{
public:
    // src: GUESS (confidence: low)
    Object_00673810();
    // src: GUESS (confidence: low) [0x00666620]
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};

Object_00673810::Object_00673810()
{

}
