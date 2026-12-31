// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bd318]
extern const char g_szFormat_007bddf0[];
// src: GUESS (confidence: low)
class Object_007bddf0
{
public:
    // src: GUESS (confidence: low) [0x007bddf0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    char m_ac34[4];  // src: GUESS (confidence: low)
};

void Object_007bddf0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007bddf0, m_i30, m_ac34);
}
