// Calls a virtual method of what the object's part gives.
// src: GUESS (confidence: low)
class Target_00859d60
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
    virtual void Call();
};
// src: GUESS (confidence: low)
class Part_00859d60
{
public:
    // src: GUESS (confidence: low) [0x0084da40]
    Target_00859d60* GetTarget();
};
// src: GUESS (confidence: low)
class Object_00859d60
{
public:
    // src: GUESS (confidence: low) [0x00859d60]
    void Call();
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_00859d60* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00859d60::Call()
{
    m_pkPart->GetTarget()->Call();
}
