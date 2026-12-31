// Passes one of the object's values to its part, if there is one.
// src: GUESS (confidence: low)
class Part_00435900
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
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual void Slot13();
    // src: GUESS (confidence: low)
    virtual void Call(int iValue);
};
// src: GUESS (confidence: low)
class Object_00435900
{
public:
    // src: GUESS (confidence: low) [0x00435900]
    void Call();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    char m_ac08[12];  // src: GUESS (confidence: low)
    Part_00435900* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00435900::Call()
{
    Part_00435900* pkPart = m_pkPart;
    if (pkPart)
        pkPart->Call(m_iValue);
}
