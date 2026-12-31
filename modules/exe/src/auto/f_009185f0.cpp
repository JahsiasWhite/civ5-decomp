// Gives half a value of an object's part.
// src: GUESS (confidence: low)
struct Part_009185f0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_009185f0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_009185f0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009185f0]
int GetValue_009185f0(const Object_009185f0* pkObject)
{
    return pkObject->m_pkPart->m_iValue / 2;
}
