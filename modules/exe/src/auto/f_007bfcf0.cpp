// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bfda4]
extern const char g_szFormat_007bfcf0[];
// src: GUESS (confidence: low)
class Object_007bfcf0
{
public:
    // src: GUESS (confidence: low) [0x007bfcf0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
};

void Object_007bfcf0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007bfcf0, m_f30, m_f34);
}
