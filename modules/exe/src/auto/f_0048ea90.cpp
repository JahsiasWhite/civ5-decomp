// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_0048ea90
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0048ea90
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_0048ea90 : public First_0048ea90, public Second_0048ea90 
{
public:
    // src: GUESS (confidence: low)
    Object_0048ea90();
    // src: GUESS (confidence: low) [0x0048ca50]
    virtual void Call();
};

Object_0048ea90::Object_0048ea90()
{

}
