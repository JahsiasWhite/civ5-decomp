// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aad20
{
    char m_ac00[52];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aad20]
void SetValue_007aad20(Object_007aad20* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
