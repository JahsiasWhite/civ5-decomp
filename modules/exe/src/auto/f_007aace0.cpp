// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aace0
{
    char m_ac00[44];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aace0]
void SetValue_007aace0(Object_007aace0* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
