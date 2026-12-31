// Scales and moves an object part's two values.
// src: GUESS (confidence: low)
struct Part_00918050
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00918050
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00918050* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918050]
void Scale_00918050(Object_00918050* pkObject, int, const float* pfScale, const float* pfOffset)
{
    Part_00918050* pkPart = pkObject->m_pkPart;
    pkPart->m_f04 *= *pfScale;
    pkPart->m_f08 = pkPart->m_f08 * *pfScale + *pfOffset;
}
