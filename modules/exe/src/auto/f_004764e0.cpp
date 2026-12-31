// Asks a virtual method, if the object is on.
// src: GUESS (confidence: low)
class Object_004764e0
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
    virtual bool Check();
    // src: GUESS (confidence: low) [0x004764e0]
    bool IsSet();
private:
    char m_ac04[52];  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
};

bool Object_004764e0::IsSet()
{
    return m_bOn ? Check() : false;
}
