// Sets one of an object's numbers.
// src: GUESS (confidence: low)
struct Object_007aac00
{
    char m_ac00[16];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aac00]
void SetValue_007aac00(Object_007aac00* pkObject, float fValue)
{
    pkObject->m_fValue = fValue;
}
