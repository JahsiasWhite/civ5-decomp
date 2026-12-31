// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673710
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673710
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673710 : public First_00673710, public Second_00673710 
{
public:
    // src: GUESS (confidence: low)
    Object_00673710();
    // src: GUESS (confidence: low) [0x00665c00]
    virtual void Call(int iArg1);
};

Object_00673710::Object_00673710()
{

}
