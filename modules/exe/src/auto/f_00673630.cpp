// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673630
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673630
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673630 : public First_00673630, public Second_00673630 
{
public:
    // src: GUESS (confidence: low)
    Object_00673630();
    // src: GUESS (confidence: low) [0x00885b40]
    virtual void Call();
};

Object_00673630::Object_00673630()
{

}
