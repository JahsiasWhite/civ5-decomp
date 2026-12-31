// Calls a virtual method of what the object's part gives.
// src: GUESS (confidence: low)
class Target_00859dd0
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
    virtual void Call();
};
// src: GUESS (confidence: low)
class Part_00859dd0
{
public:
    // src: GUESS (confidence: low) [0x0084da40]
    Target_00859dd0* GetTarget();
};
// src: GUESS (confidence: low)
class Object_00859dd0
{
public:
    // src: GUESS (confidence: low) [0x00859dd0]
    void Call();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00859dd0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00859dd0::Call()
{
    m_pkPart->GetTarget()->Call();
}
