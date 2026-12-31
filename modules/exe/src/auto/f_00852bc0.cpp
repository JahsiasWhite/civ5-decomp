// Passes the arguments and a fixed one on to the object's part.
// src: GUESS (confidence: low)
class Part_00852bc0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Call(int iFirst, int iSize, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
class Object_00852bc0
{
public:
    // src: GUESS (confidence: low) [0x00852bc0]
    void Call(int iFirst, int iSecond, int iThird);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00852bc0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00852bc0::Call(int iFirst, int iSecond, int iThird)
{
    m_pkPart->Call(iSecond, 32, iThird, iFirst);
}
