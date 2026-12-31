// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673460
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673460
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673460 : public First_00673460, public Second_00673460 
{
public:
    // src: GUESS (confidence: low)
    Object_00673460();
    // src: GUESS (confidence: low) [0x00664f30]
    virtual void Call();
};

Object_00673460::Object_00673460()
{

}
