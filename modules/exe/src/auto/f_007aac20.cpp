// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aac20
{
    char m_ac00[20];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aac20]
void SetValue_007aac20(Object_007aac20* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
