// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673a30
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673a30
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673a30 : public First_00673a30, public Second_00673a30 
{
public:
    // src: GUESS (confidence: low)
    Object_00673a30();
    // src: GUESS (confidence: low) [0x00671130]
    virtual void Call(int iArg1);
};

Object_00673a30::Object_00673a30()
{

}
