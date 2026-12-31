// Passes one of the object's values to a part of another object.
// src: GUESS (confidence: low)
class Part_00428840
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
struct Other_00428840
{
    char m_ac00[16];  // src: GUESS (confidence: low)
    Part_00428840* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00428840
{
public:
    // src: GUESS (confidence: low) [0x00428840]
    void Call(Other_00428840* pkOther);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

void Object_00428840::Call(Other_00428840* pkOther)
{
    if (pkOther)
        pkOther->m_pkPart->Call(m_iValue);
}
