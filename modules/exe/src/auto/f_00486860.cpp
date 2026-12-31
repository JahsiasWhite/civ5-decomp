// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00486860
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00486860
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00486860 : public First_00486860, public Second_00486860 
{
public:
    // src: GUESS (confidence: low)
    Object_00486860();
    // src: GUESS (confidence: low) [0x00486300]
    virtual void Call();
};

Object_00486860::Object_00486860()
{

}
