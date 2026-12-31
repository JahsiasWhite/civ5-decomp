// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0064df90
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0064df90
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0064df90 : public First_0064df90, public Second_0064df90 
{
public:
    // src: GUESS (confidence: low)
    Object_0064df90();
    // src: GUESS (confidence: low) [0x0064dee0]
    virtual void Call();
};

Object_0064df90::Object_0064df90()
{

}
