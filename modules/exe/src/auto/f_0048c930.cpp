// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0048c930
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_0048c930
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_0048c930 : public First_0048c930, public Second_0048c930 
{
public:
    // src: GUESS (confidence: low)
    Object_0048c930();
    // src: GUESS (confidence: low) [0x00486310]
    virtual void Call(int iArg1);
};

Object_0048c930::Object_0048c930()
{

}
