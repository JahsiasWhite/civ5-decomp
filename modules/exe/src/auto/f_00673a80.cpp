// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673a80
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Second_00673a80
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Object_00673a80 : public First_00673a80, public Second_00673a80 
{
public:
    // src: GUESS (confidence: low)
    Object_00673a80();
    // src: GUESS (confidence: low) [0x006711b0]
    virtual void Call(int iArg1, int iArg2);
};

Object_00673a80::Object_00673a80()
{

}
