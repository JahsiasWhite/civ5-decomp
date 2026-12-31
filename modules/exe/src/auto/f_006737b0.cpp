// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006737b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_006737b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_006737b0 : public First_006737b0, public Second_006737b0 
{
public:
    // src: GUESS (confidence: low)
    Object_006737b0();
    // src: GUESS (confidence: low) [0x00666450]
    virtual void Call(int iArg1);
};

Object_006737b0::Object_006737b0()
{

}
