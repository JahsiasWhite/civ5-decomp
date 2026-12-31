// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0085aa40
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0085aa40
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0085aa40 : public First_0085aa40, public Second_0085aa40 
{
public:
    // src: GUESS (confidence: low)
    Object_0085aa40();
    // src: GUESS (confidence: low) [0x0085a880]
    virtual void Call();
};

Object_0085aa40::Object_0085aa40()
{

}
