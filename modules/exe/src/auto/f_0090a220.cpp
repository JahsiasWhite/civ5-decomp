// Whether one of the object's parts is ready.
// src: GUESS (confidence: low)
struct Part_0090a220
{
    int m_i00;  // src: GUESS (confidence: low)
    char m_ac04[12];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0090a220
{
    char m_ac00[28];  // src: GUESS (confidence: low)
    Part_0090a220 m_kPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0090a220]
int IsReady_0090a220(Object_0090a220* pkObject)
{
    Part_0090a220* pkPart = &pkObject->m_kPart;
    return pkPart && pkPart->m_i00 && pkPart->m_i10;
}
