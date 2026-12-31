// Sets a short value of an object's part.
// src: GUESS (confidence: low)
struct Part_009187b0
{
    char m_ac00[2];  // src: GUESS (confidence: low)
    short m_s02;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_009187b0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_009187b0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009187b0]
void SetValue_009187b0(Object_009187b0* pkObject, int, short sValue)
{
    pkObject->m_pkPart->m_s02 = sValue;
}
