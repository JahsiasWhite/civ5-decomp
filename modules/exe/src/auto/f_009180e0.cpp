// Gives a size of an object's part in whole words.
// src: GUESS (confidence: low)
struct Part_009180e0
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_009180e0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_009180e0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009180e0]
int GetWords_009180e0(const Object_009180e0* pkObject)
{
    return pkObject->m_pkPart->m_iBytes >> 2;
}
