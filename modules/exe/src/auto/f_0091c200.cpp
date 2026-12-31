// Copies four values into an object's part.
// src: GUESS (confidence: low)
struct Values_0091c200
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0091c200
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Values_0091c200 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091c200
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_0091c200* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091c200]
void Set_0091c200(Object_0091c200* pkObject, int, int, int, const Values_0091c200* pkValues)
{
    pkObject->m_pkPart->m_kValues = *pkValues;
}
