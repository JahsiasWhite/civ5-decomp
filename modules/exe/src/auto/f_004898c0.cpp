// Gives a value, if the object is in its first state.
// src: GUESS (confidence: low)
class Object_004898c0
{
public:
    // src: GUESS (confidence: low) [0x004898c0]
    int GetValue();
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    char m_ac0c[860];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

int Object_004898c0::GetValue()
{
    if (m_iState != 1)
        return 0;
    return m_iValue;
}
