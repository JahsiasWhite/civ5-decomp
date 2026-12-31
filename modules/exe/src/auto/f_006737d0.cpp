// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006737d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_006737d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006737d0 : public First_006737d0, public Second_006737d0 
{
public:
    // src: GUESS (confidence: low)
    Object_006737d0();
    // src: GUESS (confidence: low) [0x00666770]
    virtual void Call();
};

Object_006737d0::Object_006737d0()
{

}
