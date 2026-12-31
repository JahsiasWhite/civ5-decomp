// Gives a value of the object's part, or zero without one.
// src: GUESS (confidence: low)
struct Part_00446f80
{
    char m_ac00[124];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00446f80
{
public:
    // src: GUESS (confidence: low) [0x00446f80]
    int GetValue();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    Part_00446f80* m_pkPart;  // src: GUESS (confidence: low)
};

int Object_00446f80::GetValue()
{
    return m_pkPart ? m_pkPart->m_iValue : 0;
}
