// Sets one of an object's whole numbers.
// src: GUESS (confidence: low)
struct Object_007aacc0
{
    char m_ac00[40];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aacc0]
void SetValue_007aacc0(Object_007aacc0* pkObject, float fValue)
{
    pkObject->m_iValue = (int)fValue;
}
