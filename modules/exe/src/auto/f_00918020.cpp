// Gives a quarter of a value of an object's part.
// src: GUESS (confidence: low)
struct Part_00918020
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00918020
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00918020* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918020]
int GetValue_00918020(const Object_00918020* pkObject)
{
    return pkObject->m_pkPart->m_iValue / 4;
}
