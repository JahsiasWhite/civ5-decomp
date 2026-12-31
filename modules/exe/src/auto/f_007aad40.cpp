// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aad40
{
    char m_ac00[56];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aad40]
void SetValue_007aad40(Object_007aad40* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
