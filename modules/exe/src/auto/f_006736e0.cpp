// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006736e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7);
};
// src: GUESS (confidence: low)
class Second_006736e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7);
};
// src: GUESS (confidence: low)
class Object_006736e0 : public First_006736e0, public Second_006736e0 
{
public:
    // src: GUESS (confidence: low)
    Object_006736e0();
    // src: GUESS (confidence: low) [0x00665e50]
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5, int iArg6, int iArg7);
};

Object_006736e0::Object_006736e0()
{

}
