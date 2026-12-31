// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_006732f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_006732f0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_006732f0 : public First_006732f0, public Second_006732f0 
{
public:
    // src: GUESS (confidence: low)
    Object_006732f0();
    // src: GUESS (confidence: low) [0x00664f20]
    virtual void Call();
};

Object_006732f0::Object_006732f0()
{

}
