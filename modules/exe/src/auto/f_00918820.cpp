// Gives a short value of an object's part.
// src: GUESS (confidence: low)
struct Part_00918820
{
    char m_ac00[2];  // src: GUESS (confidence: low)
    short m_s02;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00918820
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00918820* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918820]
int GetValue_00918820(const Object_00918820* pkObject)
{
    return pkObject->m_pkPart->m_s02;
}
