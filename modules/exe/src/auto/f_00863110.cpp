// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00863110
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00863110
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00863110 : public First_00863110, public Second_00863110 
{
public:
    // src: GUESS (confidence: low)
    Object_00863110();
    // src: GUESS (confidence: low) [0x008630d0]
    virtual void Call();
};

Object_00863110::Object_00863110()
{

}
