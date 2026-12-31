// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006738f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Second_006738f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Object_006738f0 : public First_006738f0, public Second_006738f0 
{
public:
    // src: GUESS (confidence: low)
    Object_006738f0();
    // src: GUESS (confidence: low) [0x0066adf0]
    virtual void Call(int iArg1, int iArg2);
};

Object_006738f0::Object_006738f0()
{

}
