// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673510
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673510
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673510 : public First_00673510, public Second_00673510 
{
public:
    // src: GUESS (confidence: low)
    Object_00673510();
    // src: GUESS (confidence: low) [0x00665360]
    virtual void Call();
};

Object_00673510::Object_00673510()
{

}
