// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673450
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673450
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673450 : public First_00673450, public Second_00673450 
{
public:
    // src: GUESS (confidence: low)
    Object_00673450();
    // src: GUESS (confidence: low) [0x00665070]
    virtual void Call();
};

Object_00673450::Object_00673450()
{

}
