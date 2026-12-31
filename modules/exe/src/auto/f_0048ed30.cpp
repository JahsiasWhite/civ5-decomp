// Keeps a flag and tells the object's part.
// src: GUESS (confidence: low)
class Part_0048ed30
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
    virtual void Call(int iValue, bool bFlag);
};
// src: GUESS (confidence: low)
class Object_0048ed30
{
public:
    // src: GUESS (confidence: low) [0x0048ed30]
    void SetFlag(bool bFlag);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_0048ed30* m_pkPart;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    char m_ac0c[12];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_0048ed30::SetFlag(bool bFlag)
{
    m_bFlag = bFlag;
    m_pkPart->Call(m_iValue, bFlag);
}
