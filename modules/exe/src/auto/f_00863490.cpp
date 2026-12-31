// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00863490
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00863490
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00863490 : public First_00863490, public Second_00863490 
{
public:
    // src: GUESS (confidence: low)
    Object_00863490();
    // src: GUESS (confidence: low) [0x00863400]
    virtual void Call();
};

Object_00863490::Object_00863490()
{

}
