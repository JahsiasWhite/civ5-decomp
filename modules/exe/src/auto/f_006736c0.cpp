// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006736c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_006736c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006736c0 : public First_006736c0, public Second_006736c0 
{
public:
    // src: GUESS (confidence: low)
    Object_006736c0();
    // src: GUESS (confidence: low) [0x00665e70]
    virtual void Call();
};

Object_006736c0::Object_006736c0()
{

}
