// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bdac8]
extern const char g_szFormat_007be1c0[];
// src: GUESS (confidence: low)
class Object_007be1c0
{
public:
    // src: GUESS (confidence: low) [0x007be1c0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    char m_ac30[64];  // src: GUESS (confidence: low)
    int m_i70;  // src: GUESS (confidence: low)
    char m_ac74[4];  // src: GUESS (confidence: low)
};

void Object_007be1c0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007be1c0, m_ac30, m_i70, m_ac74);
}
