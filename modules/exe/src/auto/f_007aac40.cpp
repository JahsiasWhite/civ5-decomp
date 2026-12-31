// Sets one of an object's numbers.
// src: GUESS (confidence: low)
struct Object_007aac40
{
    char m_ac00[24];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aac40]
void SetValue_007aac40(Object_007aac40* pkObject, float fValue)
{
    pkObject->m_fValue = fValue;
}
