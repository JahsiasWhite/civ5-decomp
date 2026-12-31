// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0084d670
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0084d670
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0084d670 : public First_0084d670, public Second_0084d670 
{
public:
    // src: GUESS (confidence: low)
    Object_0084d670();
    // src: GUESS (confidence: low) [0x0064cce0]
    virtual void Call();
};

Object_0084d670::Object_0084d670()
{

}
