// Passes the argument on and tells the object's first entry.
// src: GUESS (confidence: low)
class Entry_007bceb0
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
    virtual void Call(int iValue);
};
// src: GUESS (confidence: low)
class Object_007bceb0
{
public:
    // src: GUESS (confidence: low) [0x007bceb0]
    void Call(int iValue);
    // src: GUESS (confidence: low) [0x007ba7e0]
    void DoCall(int iValue);
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    Entry_007bceb0** m_ppkBegin;  // src: GUESS (confidence: low)
    Entry_007bceb0** m_ppkEnd;  // src: GUESS (confidence: low)
};

void Object_007bceb0::Call(int iValue)
{
    DoCall(iValue);
    Entry_007bceb0** ppkEntry = m_ppkBegin;
    if (ppkEntry != m_ppkEnd)
        (*ppkEntry)->Call(iValue);
}
