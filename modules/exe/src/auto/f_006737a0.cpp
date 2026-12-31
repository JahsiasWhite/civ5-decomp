// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006737a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_006737a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006737a0 : public First_006737a0, public Second_006737a0 
{
public:
    // src: GUESS (confidence: low)
    Object_006737a0();
    // src: GUESS (confidence: low) [0x00667af0]
    virtual void Call();
};

Object_006737a0::Object_006737a0()
{

}
