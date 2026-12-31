// Gives half a value of an object's part.
// src: GUESS (confidence: low)
struct Part_00917c90
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00917c90
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00917c90* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00917c90]
int GetValue_00917c90(const Object_00917c90* pkObject)
{
    return pkObject->m_pkPart->m_iValue / 2;
}
