// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00863470
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00863470
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00863470 : public First_00863470, public Second_00863470 
{
public:
    // src: GUESS (confidence: low)
    Object_00863470();
    // src: GUESS (confidence: low) [0x00863400]
    virtual void Call();
};

Object_00863470::Object_00863470()
{

}
