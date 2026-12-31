// Gives how many entries an object's part has.
// src: GUESS (confidence: low)
struct Part_00918580
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    char m_ac08[4];  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00918580
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00918580* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918580]
int GetCount_00918580(const Object_00918580* pkObject)
{
    return pkObject->m_pkPart->m_iBytes / (pkObject->m_pkPart->m_iSize / 2 + 1);
}
