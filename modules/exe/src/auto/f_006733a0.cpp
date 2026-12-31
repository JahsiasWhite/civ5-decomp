// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006733a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_006733a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_006733a0 : public First_006733a0, public Second_006733a0 
{
public:
    // src: GUESS (confidence: low)
    Object_006733a0();
    // src: GUESS (confidence: low) [0x006732e0]
    virtual void Call(int iArg1);
};

Object_006733a0::Object_006733a0()
{

}
