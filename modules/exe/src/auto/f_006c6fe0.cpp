// Gives a flag of one of the object's values, if it is one.
// src: GUESS (confidence: low)
struct Value_006c6fe0
{
    short m_sType;  // src: GUESS (confidence: low)
    char m_ac02[6];  // src: GUESS (confidence: low)
    short m_sValue;  // src: GUESS (confidence: low)
    char m_ac0a[2];  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006c6fe0
{
public:
    // src: GUESS (confidence: low) [0x006c6fe0]
    bool GetFlag(unsigned int uiIndex, bool& bValue);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Value_006c6fe0* m_pkValues;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

bool Object_006c6fe0::GetFlag(unsigned int uiIndex, bool& bValue)
{
    if (uiIndex < m_uiCount)
    {
        const Value_006c6fe0& kValue = m_pkValues[uiIndex];
        if (kValue.m_sType == 11)
        {
            bValue = kValue.m_sValue != 0;
            return true;
        }
    }
    return false;
}
