// Whether a value of the global object is zero.
// src: GUESS (confidence: low)
struct Object_00665e70
{
    char m_ac00[38684];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Object_00665e70* g_pkObject_00665e70;

// src: GUESS (confidence: low) [0x00665e70]
bool IsZero_00665e70()
{
    return g_pkObject_00665e70->m_iValue == 0;
}
