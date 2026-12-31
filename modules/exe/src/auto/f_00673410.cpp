// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673410
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673410
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673410 : public First_00673410, public Second_00673410 
{
public:
    // src: GUESS (confidence: low)
    Object_00673410();
    // src: GUESS (confidence: low) [0x00664fb0]
    virtual void Call();
};

Object_00673410::Object_00673410()
{

}
