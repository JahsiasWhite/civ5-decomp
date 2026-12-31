// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00674190
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00674190
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00674190 : public First_00674190, public Second_00674190 
{
public:
    // src: GUESS (confidence: low)
    Object_00674190();
    // src: GUESS (confidence: low) [0x00674180]
    virtual void Call();
};

Object_00674190::Object_00674190()
{

}
