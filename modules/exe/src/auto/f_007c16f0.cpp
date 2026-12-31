// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009be348]
extern const char g_szFormat_007c16f0[];
// src: GUESS (confidence: low)
class Object_007c16f0
{
public:
    // src: GUESS (confidence: low) [0x007c16f0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    char m_ac20[16];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void Object_007c16f0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007c16f0, m_i1c, m_i34, m_i30);
}
