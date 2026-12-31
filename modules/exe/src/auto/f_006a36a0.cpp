// Asks the object's part, if there is one.
// src: GUESS (confidence: low)
class Part_006a36a0
{
public:
    // src: GUESS (confidence: low) [0x006b9970]
    int GetValue();
};
// src: GUESS (confidence: low)
class Object_006a36a0
{
public:
    // src: GUESS (confidence: low) [0x006a36a0]
    int GetValue();
private:
    char m_ac00[900];  // src: GUESS (confidence: low)
    Part_006a36a0* m_pkPart;  // src: GUESS (confidence: low)
};

int Object_006a36a0::GetValue()
{
    return m_pkPart ? m_pkPart->GetValue() : 0;
}
