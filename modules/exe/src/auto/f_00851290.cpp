// Gives a value of the object's part, or zero without one.
// src: GUESS (confidence: low)
struct Part_00851290
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00851290
{
public:
    // src: GUESS (confidence: low) [0x00851290]
    int GetValue();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00851290* m_pkPart;  // src: GUESS (confidence: low)
};

int Object_00851290::GetValue()
{
    return m_pkPart ? m_pkPart->m_iValue : 0;
}
