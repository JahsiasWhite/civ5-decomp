// Asks the object's part, if there is one.
// src: GUESS (confidence: low)
class Part_00691a30
{
public:
    // src: GUESS (confidence: low) [0x006b9970]
    int GetValue();
};
// src: GUESS (confidence: low)
class Object_00691a30
{
public:
    // src: GUESS (confidence: low) [0x00691a30]
    int GetValue();
private:
    char m_ac00[376];  // src: GUESS (confidence: low)
    Part_00691a30* m_pkPart;  // src: GUESS (confidence: low)
};

int Object_00691a30::GetValue()
{
    return m_pkPart ? m_pkPart->GetValue() : 0;
}
