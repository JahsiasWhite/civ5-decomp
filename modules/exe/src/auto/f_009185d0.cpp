// Gives one value of an object's part over another.
// src: GUESS (confidence: low)
struct Part_009185d0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    char m_ac08[4];  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_009185d0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_009185d0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009185d0]
int GetValue_009185d0(const Object_009185d0* pkObject)
{
    const Part_009185d0* pkPart = pkObject->m_pkPart;
    return pkPart->m_i0c / (pkPart->m_i04 / 2 + 1);
}
