// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673340
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Second_00673340
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Object_00673340 : public First_00673340, public Second_00673340 
{
public:
    // src: GUESS (confidence: low)
    Object_00673340();
    // src: GUESS (confidence: low) [0x007da720]
    virtual void Call(int iArg1, int iArg2);
};

Object_00673340::Object_00673340()
{

}
