// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006736a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_006736a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006736a0 : public First_006736a0, public Second_006736a0 
{
public:
    // src: GUESS (confidence: low)
    Object_006736a0();
    // src: GUESS (confidence: low) [0x006651e0]
    virtual void Call();
};

Object_006736a0::Object_006736a0()
{

}
