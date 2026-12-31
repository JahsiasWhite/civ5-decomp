// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673530
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673530
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673530 : public First_00673530, public Second_00673530 
{
public:
    // src: GUESS (confidence: low)
    Object_00673530();
    // src: GUESS (confidence: low) [0x006652f0]
    virtual void Call(int iArg1);
};

Object_00673530::Object_00673530()
{

}
