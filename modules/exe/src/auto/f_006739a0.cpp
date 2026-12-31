// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006739a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6);
};
// src: GUESS (confidence: low)
class Second_006739a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6);
};
// src: GUESS (confidence: low)
class Object_006739a0 : public First_006739a0, public Second_006739a0 
{
public:
    // src: GUESS (confidence: low)
    Object_006739a0();
    // src: GUESS (confidence: low) [0x0066fed0]
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6);
};

Object_006739a0::Object_006739a0()
{

}
