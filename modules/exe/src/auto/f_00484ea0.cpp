// Raises the object's counts and tells its part.
// src: GUESS (confidence: low)
class Part_00484ea0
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
    virtual void Call(int iCount, int iFlag);
};
// src: GUESS (confidence: low)
class Object_00484ea0
{
public:
    // src: GUESS (confidence: low) [0x00484ea0]
    void Add(int iCount);
private:
    char m_ac00[12];  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    Part_00484ea0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00484ea0::Add(int iCount)
{
    if (m_pkPart)
    {
        m_i0c += iCount;
        m_i10 += iCount;
        m_pkPart->Call(iCount, 1);
    }
}
