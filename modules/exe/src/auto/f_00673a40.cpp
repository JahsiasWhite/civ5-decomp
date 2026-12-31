// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673a40
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3);
};
// src: GUESS (confidence: low)
class Second_00673a40
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3);
};
// src: GUESS (confidence: low)
class Object_00673a40 : public First_00673a40, public Second_00673a40 
{
public:
    // src: GUESS (confidence: low)
    Object_00673a40();
    // src: GUESS (confidence: low) [0x00671400]
    virtual void Call(int iArg1, int iArg2, int iArg3);
};

Object_00673a40::Object_00673a40()
{

}
