// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673930
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673930
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673930 : public First_00673930, public Second_00673930 
{
public:
    // src: GUESS (confidence: low)
    Object_00673930();
    // src: GUESS (confidence: low) [0x0066b810]
    virtual void Call();
};

Object_00673930::Object_00673930()
{

}
