// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673ab0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7, int iArg8, int iArg9, int iArg10, int iArg11, int iArg12, int iArg13, int iArg14);
};
// src: GUESS (confidence: low)
class Second_00673ab0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7, int iArg8, int iArg9, int iArg10, int iArg11, int iArg12, int iArg13, int iArg14);
};
// src: GUESS (confidence: low)
class Object_00673ab0 : public First_00673ab0, public Second_00673ab0 
{
public:
    // src: GUESS (confidence: low)
    Object_00673ab0();
    // src: GUESS (confidence: low) [0x00672280]
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7, int iArg8, int iArg9, int iArg10, int iArg11, int iArg12, int iArg13, int iArg14);
};

Object_00673ab0::Object_00673ab0()
{

}
