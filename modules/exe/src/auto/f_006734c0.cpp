// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006734c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_006734c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_006734c0 : public First_006734c0, public Second_006734c0 
{
public:
    // src: GUESS (confidence: low)
    Object_006734c0();
    // src: GUESS (confidence: low) [0x0049fb60]
    virtual void Call(int iArg1);
};

Object_006734c0::Object_006734c0()
{

}
