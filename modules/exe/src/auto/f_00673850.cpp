// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673850
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Second_00673850
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1, int iArg2);
};
// src: GUESS (confidence: low)
class Object_00673850 : public First_00673850, public Second_00673850 
{
public:
    // src: GUESS (confidence: low)
    Object_00673850();
    // src: GUESS (confidence: low) [0x00669130]
    virtual void Call(int iArg1, int iArg2);
};

Object_00673850::Object_00673850()
{

}
