// Tells the object's part, if there is one.
// src: GUESS (confidence: low)
class Part_004485e0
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
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot15();
    // src: GUESS (confidence: low)
    virtual void Slot16();
    // src: GUESS (confidence: low)
    virtual void Slot17();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot19();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Call(int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
class Object_004485e0
{
public:
    // src: GUESS (confidence: low) [0x004485e0]
    void Call(int iFirst, int iSecond);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    Part_004485e0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_004485e0::Call(int iFirst, int iSecond)
{
    if (m_pkPart)
        m_pkPart->Call(iFirst, iSecond);
}
