// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006735f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_006735f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_006735f0 : public First_006735f0, public Second_006735f0 
{
public:
    // src: GUESS (confidence: low)
    Object_006735f0();
    // src: GUESS (confidence: low) [0x00665450]
    virtual void Call(int iArg1);
};

Object_006735f0::Object_006735f0()
{

}
