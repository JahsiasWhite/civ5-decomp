// Gives an object part's position at the start.
// src: GUESS (confidence: low)
struct Vector_0091c340
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0091c340
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Vector_0091c340 m_kPosition;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091c340
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_0091c340* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091c340]
void Get_0091c340(const Object_0091c340* pkObject, int, int, float* pfTime, Vector_0091c340* pkPosition)
{
    const Part_0091c340* pkPart = pkObject->m_pkPart;
    if (pfTime)
        *pfTime = 0.0f;
    if (pkPosition)
        *pkPosition = pkPart->m_kPosition;
}
