// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00486890
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
private:
    char m_acPad[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00486890
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00486890 : public First_00486890, public Second_00486890 
{
public:
    // src: GUESS (confidence: low)
    Object_00486890();
    // src: GUESS (confidence: low) [0x00486310]
    virtual void Call(int iArg1);
};

Object_00486890::Object_00486890()
{

}
