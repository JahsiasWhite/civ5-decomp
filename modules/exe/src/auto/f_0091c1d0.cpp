// Copies four values of one object's part to another's.
// src: GUESS (confidence: low)
struct Values_0091c1d0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0091c1d0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Values_0091c1d0 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0091c1d0
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    Part_0091c1d0* m_pkPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091c1d0]
void Copy_0091c1d0(Object_0091c1d0* pkTo, const Object_0091c1d0* pkFrom)
{
    pkTo->m_pkPart->m_kValues = pkFrom->m_pkPart->m_kValues;
}
