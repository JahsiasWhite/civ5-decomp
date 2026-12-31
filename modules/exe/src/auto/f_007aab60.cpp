// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Gives one of an object's counts as a number.
// src: GUESS (confidence: low)
struct Object_007aab60
{
    char m_ac00[4];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aab60]
float GetCount_007aab60(const Object_007aab60* pkObject)
{
    return (float)pkObject->m_uiCount;
}
