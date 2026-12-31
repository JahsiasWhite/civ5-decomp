// Gives half of a size of an object's part.
// src: GUESS (confidence: low)
struct Part_009185a0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_009185a0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_009185a0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009185a0]
int GetHalf_009185a0(const Object_009185a0* pkObject)
{
    return pkObject->m_pkPart->m_iBytes / 2;
}
