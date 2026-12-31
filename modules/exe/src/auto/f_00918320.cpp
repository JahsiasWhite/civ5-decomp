// Gives a size of an object's part in whole words.
// src: GUESS (confidence: low)
struct Part_00918320
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00918320
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00918320* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918320]
int GetWords_00918320(const Object_00918320* pkObject)
{
    return pkObject->m_pkPart->m_iBytes >> 2;
}
