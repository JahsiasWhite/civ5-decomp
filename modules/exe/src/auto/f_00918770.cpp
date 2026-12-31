// Gives a value of an object's part.
// src: GUESS (confidence: low)
struct Part_00918770
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00918770
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00918770* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918770]
int GetValue_00918770(const Object_00918770* pkObject)
{
    return pkObject->m_pkPart->m_i04;
}
