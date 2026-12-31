// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673380
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673380
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673380 : public First_00673380, public Second_00673380 
{
public:
    // src: GUESS (confidence: low)
    Object_00673380();
    // src: GUESS (confidence: low) [0x00665420]
    virtual void Call(int iArg1);
};

Object_00673380::Object_00673380()
{

}
