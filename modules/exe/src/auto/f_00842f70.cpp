// Tells the object's part, if there is one.
// src: GUESS (confidence: low)
class Part_00842f70
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Call();
};
// src: GUESS (confidence: low)
class Object_00842f70
{
public:
    // src: GUESS (confidence: low) [0x00842f70]
    void Call();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00842f70* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00842f70::Call()
{
    if (m_pkPart)
        m_pkPart->Call();
}
