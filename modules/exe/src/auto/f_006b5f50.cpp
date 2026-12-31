// Passes a colour on to the object's part.
// src: GUESS (confidence: low)
struct Color_006b5f50
{
    // src: GUESS (confidence: low)
    Color_006b5f50(const Color_006b5f50& kOther) : m_fR(kOther.m_fR), m_fG(kOther.m_fG), m_fB(kOther.m_fB), m_fA(kOther.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_006b5f50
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
    virtual void SetColor(Color_006b5f50 kColor);
};
// src: GUESS (confidence: low)
class Object_006b5f50
{
public:
    // src: GUESS (confidence: low) [0x006b5f50]
    void SetColor(Color_006b5f50 kColor);
private:
    char m_ac00[936];  // src: GUESS (confidence: low)
    Part_006b5f50 m_kPart;  // src: GUESS (confidence: low)
};

void Object_006b5f50::SetColor(Color_006b5f50 kColor)
{
    Part_006b5f50* pkPart = &m_kPart;
    pkPart->SetColor(kColor);
}
