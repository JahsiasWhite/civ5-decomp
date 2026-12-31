// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00673420
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Second_00673420
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00673420 : public First_00673420, public Second_00673420 
{
public:
    // src: GUESS (confidence: low)
    Object_00673420();
    // src: GUESS (confidence: low) [0x006652e0]
    virtual void Call();
};

Object_00673420::Object_00673420()
{

}
