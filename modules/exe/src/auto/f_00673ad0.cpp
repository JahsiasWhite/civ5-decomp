// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673ad0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};
// src: GUESS (confidence: low)
class Second_00673ad0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};
// src: GUESS (confidence: low)
class Object_00673ad0 : public First_00673ad0, public Second_00673ad0 
{
public:
    // src: GUESS (confidence: low)
    Object_00673ad0();
    // src: GUESS (confidence: low) [0x00672d40]
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};

Object_00673ad0::Object_00673ad0()
{

}
