// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673900
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Second_00673900
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Object_00673900 : public First_00673900, public Second_00673900 
{
public:
    // src: GUESS (confidence: low)
    Object_00673900();
    // src: GUESS (confidence: low) [0x0066a8c0]
    virtual void Call(int iArg1, int iArg2);
};

Object_00673900::Object_00673900()
{

}
