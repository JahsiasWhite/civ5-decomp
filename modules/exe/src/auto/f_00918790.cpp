// Copies a short value from one object's part to another's.
// src: GUESS (confidence: low)
struct Part_00918790
{
    char m_ac00[2];  // src: GUESS (confidence: low)
    short m_s02;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00918790
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_00918790* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918790]
void Copy_00918790(Object_00918790* pkTo, const Object_00918790* pkFrom)
{
    pkTo->m_pkPart->m_s02 = pkFrom->m_pkPart->m_s02;
}
