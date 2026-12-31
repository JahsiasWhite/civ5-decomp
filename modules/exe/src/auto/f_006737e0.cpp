// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006737e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Second_006737e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Object_006737e0 : public First_006737e0, public Second_006737e0 
{
public:
    // src: GUESS (confidence: low)
    Object_006737e0();
    // src: GUESS (confidence: low) [0x006664c0]
    virtual void Call(int iArg1, int iArg2);
};

Object_006737e0::Object_006737e0()
{

}
