// Swaps one of the object's values for another.
// src: GUESS (confidence: low)
class Object_00852980
{
public:
    // src: GUESS (confidence: low) [0x00852980]
    int SwapValue(int iValue);
private:
    char m_ac00[192];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

int Object_00852980::SwapValue(int iValue)
{
    int iOld = m_iValue;
    m_iValue = iValue;
    return iOld;
}
