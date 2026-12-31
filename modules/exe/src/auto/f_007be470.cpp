// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009be38c]
extern const char g_szFormat_007be470[];
// src: GUESS (confidence: low)
class Object_007be470
{
public:
    // src: GUESS (confidence: low) [0x007be470]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void Object_007be470::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007be470, m_i34, m_i30);
}
