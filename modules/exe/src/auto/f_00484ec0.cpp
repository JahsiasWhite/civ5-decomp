// Clears the object's counts and tells its part.
// src: GUESS (confidence: low)
class Part_00484ec0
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
    virtual void Clear();
};
// src: GUESS (confidence: low)
class Object_00484ec0
{
public:
    // src: GUESS (confidence: low) [0x00484ec0]
    void Clear();
private:
    char m_ac00[12];  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    Part_00484ec0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00484ec0::Clear()
{
    if (m_pkPart)
    {
        m_i0c = 0;
        m_i10 = 0;
        m_pkPart->Clear();
    }
}
