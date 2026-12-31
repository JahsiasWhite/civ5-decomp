// Passes some of the object's values on to a part of another object.
// src: GUESS (confidence: low)
class Part_00428b10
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
    virtual void Slot21();
    // src: GUESS (confidence: low)
    virtual void Call(int iA, int iB, int iC, int* piD);
};
// src: GUESS (confidence: low)
struct Other_00428b10
{
    char m_ac00[16];  // src: GUESS (confidence: low)
    Part_00428b10* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00428b10
{
public:
    // src: GUESS (confidence: low) [0x00428b10]
    void Call(Other_00428b10* pkOther);
private:
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    char m_ac20[16];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};

void Object_00428b10::Call(Other_00428b10* pkOther)
{
    if (pkOther)
        pkOther->m_pkPart->Call(m_i1c, m_i30, m_i34, &m_i38);
}
