// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006738c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_006738c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_006738c0 : public First_006738c0, public Second_006738c0 
{
public:
    // src: GUESS (confidence: low)
    Object_006738c0();
    // src: GUESS (confidence: low) [0x0066b060]
    virtual void Call(int iArg1);
};

Object_006738c0::Object_006738c0()
{

}
