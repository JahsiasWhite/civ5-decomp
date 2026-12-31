// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0084f6a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_0084f6a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0084f6a0 : public First_0084f6a0, public Second_0084f6a0 
{
public:
    // src: GUESS (confidence: low)
    Object_0084f6a0();
    // src: GUESS (confidence: low) [0x0084f650]
    virtual void Call();
};

Object_0084f6a0::Object_0084f6a0()
{

}
