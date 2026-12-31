// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673320
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673320
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673320 : public First_00673320, public Second_00673320 
{
public:
    // src: GUESS (confidence: low)
    Object_00673320();
    // src: GUESS (confidence: low) [0x00665460]
    virtual void Call(int iArg1);
};

Object_00673320::Object_00673320()
{

}
