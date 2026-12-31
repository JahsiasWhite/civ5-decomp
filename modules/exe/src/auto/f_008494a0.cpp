// Calls an item's method with a whole number.
// src: GUESS (confidence: low)
struct Item_008494a0
{
    char m_ac00[22];  // src: GUESS (confidence: low)
    short m_s16;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_008494a0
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
    virtual void Call(int iValue);
};
// src: GUESS (confidence: low)
class ModelPart_008494a0
{
public:
    // src: GUESS (confidence: low) [0x0084d7c0]
    Item_008494a0* GetItem(int iItem);
    char m_ac00[80];  // src: GUESS (confidence: low)
    Target_008494a0** m_ppkTargets;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008494a0]
void Call_008494a0(int, int, int, int, int, int, ModelPart_008494a0* pkModel, int iItem, float fValue)
{
    pkModel->m_ppkTargets[pkModel->GetItem(iItem)->m_s16]->Call((int)fValue);
}
