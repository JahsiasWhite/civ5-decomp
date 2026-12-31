// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aac60
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aac60]
void SetValue_007aac60(Object_007aac60* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
