// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_008626b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[68];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_008626b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_008626b0 : public First_008626b0, public Second_008626b0 
{
public:
    // src: GUESS (confidence: low)
    Object_008626b0();
    // src: GUESS (confidence: low) [0x0064cd50]
    virtual void Call();
};

Object_008626b0::Object_008626b0()
{

}
