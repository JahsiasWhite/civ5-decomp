// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006739e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Second_006739e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Object_006739e0 : public First_006739e0, public Second_006739e0 
{
public:
    // src: GUESS (confidence: low)
    Object_006739e0();
    // src: GUESS (confidence: low) [0x00670ce0]
    virtual void Call(int iArg1, int iArg2);
};

Object_006739e0::Object_006739e0()
{

}
