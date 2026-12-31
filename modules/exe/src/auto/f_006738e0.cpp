// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006738e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_006738e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006738e0 : public First_006738e0, public Second_006738e0 
{
public:
    // src: GUESS (confidence: low)
    Object_006738e0();
    // src: GUESS (confidence: low) [0x0066a5f0]
    virtual void Call();
};

Object_006738e0::Object_006738e0()
{

}
