// Calls a virtual method of the object's part.
// src: GUESS (confidence: low)
class Part_00444210
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00444210
{
public:
    // src: GUESS (confidence: low) [0x00444210]
    void Call();
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    Part_00444210 m_kPart;  // src: GUESS (confidence: low)
};

void Object_00444210::Call()
{
    Part_00444210* pkPart = &m_kPart;
    pkPart->Call();
}
