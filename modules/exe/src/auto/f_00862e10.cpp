// Forwards a call made through one of the later bases.
// src: GUESS (confidence: low)
class First_00862e10
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
private:
    char m_acPad[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00862e10
{
public:
    // src: GUESS (confidence: low)
    virtual void Call(int iArg1);
};
// src: GUESS (confidence: low)
class Object_00862e10 : public First_00862e10, public Second_00862e10 
{
public:
    // src: GUESS (confidence: low)
    Object_00862e10();
    // src: GUESS (confidence: low) [0x00866780]
    virtual void Call(int iArg1);
};

Object_00862e10::Object_00862e10()
{

}
