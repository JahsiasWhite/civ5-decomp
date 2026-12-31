// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00862fd0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
private:
    char m_acPad[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00862fd0
{
public:
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00862fd0 : public First_00862fd0, public Second_00862fd0 
{
public:
    // src: GUESS (confidence: low)
    Object_00862fd0();
    // src: GUESS (confidence: low) [0x0064cd30]
    virtual void Call();
};

Object_00862fd0::Object_00862fd0()
{

}
