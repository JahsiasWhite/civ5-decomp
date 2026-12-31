// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aad00
{
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aad00]
void SetValue_007aad00(Object_007aad00* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
