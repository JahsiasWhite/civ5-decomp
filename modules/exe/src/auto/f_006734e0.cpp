// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006734e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_006734e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_006734e0 : public First_006734e0, public Second_006734e0 
{
public:
    // src: GUESS (confidence: low)
    Object_006734e0();
    // src: GUESS (confidence: low) [0x00665390]
    virtual void Call(int iArg1);
};

Object_006734e0::Object_006734e0()
{

}
