// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0064d6b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0064d6b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0064d6b0 : public First_0064d6b0, public Second_0064d6b0 
{
public:
    // src: GUESS (confidence: low)
    Object_0064d6b0();
    // src: GUESS (confidence: low) [0x0064d660]
    virtual void Call();
};

Object_0064d6b0::Object_0064d6b0()
{

}
