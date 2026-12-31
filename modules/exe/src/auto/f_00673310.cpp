// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673310
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673310
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673310 : public First_00673310, public Second_00673310 
{
public:
    // src: GUESS (confidence: low)
    Object_00673310();
    // src: GUESS (confidence: low) [0x006652c0]
    virtual void Call();
};

Object_00673310::Object_00673310()
{

}
