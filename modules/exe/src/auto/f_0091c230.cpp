// Gives an object part's rotation at the start.
// src: GUESS (confidence: low)
struct Values_0091c230
{
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0091c230
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Values_0091c230 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091c230
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_0091c230* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091c230]
void Get_0091c230(const Object_0091c230* pkObject, int, int, float* pfTime, Values_0091c230* pkValues)
{
    const Part_0091c230* pkPart = pkObject->m_pkPart;
    if (pfTime)
        *pfTime = 0.0f;
    if (pkValues)
        *pkValues = pkPart->m_kValues;
}
