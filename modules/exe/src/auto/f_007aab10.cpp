// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Gives one of an object's counts as a number.
// src: GUESS (confidence: low)
struct Object_007aab10
{
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aab10]
float GetCount_007aab10(const Object_007aab10* pkObject)
{
    return (float)pkObject->m_uiCount;
}
