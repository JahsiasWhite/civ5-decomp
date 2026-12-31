// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673730
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673730
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673730 : public First_00673730, public Second_00673730 
{
public:
    // src: GUESS (confidence: low)
    Object_00673730();
    // src: GUESS (confidence: low) [0x00666810]
    virtual void Call(int iArg1);
};

Object_00673730::Object_00673730()
{

}
