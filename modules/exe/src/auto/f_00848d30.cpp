// Gives a value of an object's part when both are there.
// src: GUESS (confidence: low)
class Part_00848d30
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
    virtual int GetValue();
};
// src: GUESS (confidence: low)
struct Object_00848d30
{
    char m_ac00[12];  // src: GUESS (confidence: low)
    Part_00848d30 m_kPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00848d30]
bool Get_00848d30(Object_00848d30* pkObject, int* piValue)
{
    if (!pkObject)
        return false;
    if (!piValue)
        return false;
    Part_00848d30* pkPart = &pkObject->m_kPart;
    *piValue = pkPart->GetValue();
    return true;
}
