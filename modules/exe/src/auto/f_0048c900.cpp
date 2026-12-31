// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0048c900
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_0048c900
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0048c900 : public First_0048c900, public Second_0048c900 
{
public:
    // src: GUESS (confidence: low)
    Object_0048c900();
    // src: GUESS (confidence: low) [0x0048c770]
    virtual void Call();
};

Object_0048c900::Object_0048c900()
{

}
