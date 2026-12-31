// Gives half of a size of an object's part.
// src: GUESS (confidence: low)
struct Part_00917be0
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00917be0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00917be0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00917be0]
int GetHalf_00917be0(const Object_00917be0* pkObject)
{
    return pkObject->m_pkPart->m_iBytes / 2;
}
