// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673980
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};
// src: GUESS (confidence: low)
class Second_00673980
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};
// src: GUESS (confidence: low)
class Object_00673980 : public First_00673980, public Second_00673980 
{
public:
    // src: GUESS (confidence: low)
    Object_00673980();
    // src: GUESS (confidence: low) [0x0066d310]
    virtual void Call(int iArg1, int iArg2, int iArg3, int iArg4);
};

Object_00673980::Object_00673980()
{

}
