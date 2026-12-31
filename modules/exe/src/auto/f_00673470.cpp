// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673470
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673470
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673470 : public First_00673470, public Second_00673470 
{
public:
    // src: GUESS (confidence: low)
    Object_00673470();
    // src: GUESS (confidence: low) [0x006653a0]
    virtual void Call();
};

Object_00673470::Object_00673470()
{

}
