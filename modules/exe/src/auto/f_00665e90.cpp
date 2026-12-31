// Whether a value of the global object is zero.
// src: GUESS (confidence: low)
struct Object_00665e90
{
    char m_ac00[38672];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Object_00665e90* g_pkObject_00665e90;

// src: GUESS (confidence: low) [0x00665e90]
bool IsZero_00665e90()
{
    return g_pkObject_00665e90->m_iValue == 0;
}
