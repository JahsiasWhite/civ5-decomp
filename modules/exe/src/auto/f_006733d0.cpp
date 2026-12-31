// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006733d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_006733d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_006733d0 : public First_006733d0, public Second_006733d0 
{
public:
    // src: GUESS (confidence: low)
    Object_006733d0();
    // src: GUESS (confidence: low) [0x00665000]
    virtual void Call(int iArg1);
};

Object_006733d0::Object_006733d0()
{

}
