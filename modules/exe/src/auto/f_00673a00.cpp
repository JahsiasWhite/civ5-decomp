// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673a00
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673a00
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673a00 : public First_00673a00, public Second_00673a00 
{
public:
    // src: GUESS (confidence: low)
    Object_00673a00();
    // src: GUESS (confidence: low) [0x006711f0]
    virtual void Call(int iArg1);
};

Object_00673a00::Object_00673a00()
{

}
