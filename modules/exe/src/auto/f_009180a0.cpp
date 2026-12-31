// Gives half a value of an object's part.
// src: GUESS (confidence: low)
struct Part_009180a0
{
    char m_ac00[12];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_009180a0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_009180a0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009180a0]
int GetValue_009180a0(const Object_009180a0* pkObject)
{
    return pkObject->m_pkPart->m_iValue / 2;
}
