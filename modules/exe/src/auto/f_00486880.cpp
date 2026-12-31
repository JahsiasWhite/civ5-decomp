// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00486880
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00486880
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00486880 : public First_00486880, public Second_00486880 
{
public:
    // src: GUESS (confidence: low)
    Object_00486880();
    // src: GUESS (confidence: low) [0x00486300]
    virtual void Call();
};

Object_00486880::Object_00486880()
{

}
