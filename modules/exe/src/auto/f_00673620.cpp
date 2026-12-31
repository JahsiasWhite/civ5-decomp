// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673620
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Second_00673620
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00673620 : public First_00673620, public Second_00673620 
{
public:
    // src: GUESS (confidence: low)
    Object_00673620();
    // src: GUESS (confidence: low) [0x00664fc0]
    virtual void Call(int iArg1);
};

Object_00673620::Object_00673620()
{

}
