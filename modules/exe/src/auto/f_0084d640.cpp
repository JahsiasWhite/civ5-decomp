// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0084d640
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0084d640
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0084d640 : public First_0084d640, public Second_0084d640 
{
public:
    // src: GUESS (confidence: low)
    Object_0084d640();
    // src: GUESS (confidence: low) [0x0064cce0]
    virtual void Call();
};

Object_0084d640::Object_0084d640()
{

}
