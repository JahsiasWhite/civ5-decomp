// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006739c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_006739c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006739c0 : public First_006739c0, public Second_006739c0 
{
public:
    // src: GUESS (confidence: low)
    Object_006739c0();
    // src: GUESS (confidence: low) [0x006706a0]
    virtual void Call();
};

Object_006739c0::Object_006739c0()
{

}
