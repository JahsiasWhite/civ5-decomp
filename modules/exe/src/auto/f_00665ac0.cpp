// Tells the object's part, if there is one.
// src: GUESS (confidence: low)
class Part_00665ac0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Object_00665ac0
{
public:
    // src: GUESS (confidence: low) [0x00665ac0]
    void Release();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00665ac0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_00665ac0::Release()
{
    Part_00665ac0* pkPart = m_pkPart;
    if (pkPart)
        pkPart->Release();
}
