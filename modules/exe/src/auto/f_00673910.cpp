// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673910
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673910
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673910 : public First_00673910, public Second_00673910 
{
public:
    // src: GUESS (confidence: low)
    Object_00673910();
    // src: GUESS (confidence: low) [0x0066aec0]
    virtual void Call();
};

Object_00673910::Object_00673910()
{

}
