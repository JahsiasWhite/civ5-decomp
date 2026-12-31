// Marks the object done and hides its part.
// src: GUESS (confidence: low)
class Part_004476a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Show(bool bShow);
};
// src: GUESS (confidence: low)
class Object_004476a0
{
public:
    // src: GUESS (confidence: low) [0x004476a0]
    void Finish();
private:
    char m_ac00[16];  // src: GUESS (confidence: low)
    Part_004476a0* m_pkPart;  // src: GUESS (confidence: low)
    char m_ac14[49];  // src: GUESS (confidence: low)
    bool m_bDone;  // src: GUESS (confidence: low)
};

void Object_004476a0::Finish()
{
    m_bDone = true;
    m_pkPart->Show(false);
}
