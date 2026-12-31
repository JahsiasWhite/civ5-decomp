// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673430
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673430
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673430 : public First_00673430, public Second_00673430 
{
public:
    // src: GUESS (confidence: low)
    Object_00673430();
    // src: GUESS (confidence: low) [0x00665380]
    virtual void Call();
};

Object_00673430::Object_00673430()
{

}
