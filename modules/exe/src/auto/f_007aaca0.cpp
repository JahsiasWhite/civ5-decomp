// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aaca0
{
    char m_ac00[36];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aaca0]
void SetValue_007aaca0(Object_007aaca0* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
