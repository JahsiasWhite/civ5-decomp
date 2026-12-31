// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673720
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673720
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673720 : public First_00673720, public Second_00673720 
{
public:
    // src: GUESS (confidence: low)
    Object_00673720();
    // src: GUESS (confidence: low) [0x00665c50]
    virtual void Call();
};

Object_00673720::Object_00673720()
{

}
