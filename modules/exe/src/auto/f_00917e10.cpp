// Gives a quarter of a size of an object's part.
// src: GUESS (confidence: low)
struct Part_00917e10
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00917e10
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00917e10* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00917e10]
int GetQuarter_00917e10(const Object_00917e10* pkObject)
{
    return pkObject->m_pkPart->m_iBytes / 4;
}
