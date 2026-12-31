// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aac80
{
    char m_ac00[32];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aac80]
void SetValue_007aac80(Object_007aac80* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
