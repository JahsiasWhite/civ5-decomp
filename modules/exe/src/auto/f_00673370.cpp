// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673370
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673370
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673370 : public First_00673370, public Second_00673370 
{
public:
    // src: GUESS (confidence: low)
    Object_00673370();
    // src: GUESS (confidence: low) [0x006653b0]
    virtual void Call(int iArg1);
};

Object_00673370::Object_00673370()
{

}
