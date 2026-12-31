// Gives a number of one of the object's values, if it is one.
// src: GUESS (confidence: low)
struct Value_006c7040
{
    short m_sType;  // src: GUESS (confidence: low)
    char m_ac02[6];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006c7040
{
public:
    // src: GUESS (confidence: low) [0x006c7040]
    bool GetNumber(unsigned int uiIndex, float& fValue);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Value_006c7040* m_pkValues;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

bool Object_006c7040::GetNumber(unsigned int uiIndex, float& fValue)
{
    if (uiIndex < m_uiCount)
    {
        const Value_006c7040& kValue = m_pkValues[uiIndex];
        if (kValue.m_sType == 4)
        {
            fValue = kValue.m_fValue;
            return true;
        }
    }
    return false;
}
