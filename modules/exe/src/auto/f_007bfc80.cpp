// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bfd64]
extern const char g_szFormat_007bfc80[];
// src: GUESS (confidence: low)
class Object_007bfc80
{
public:
    // src: GUESS (confidence: low) [0x007bfc80]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    bool m_b34;  // src: GUESS (confidence: low)
};

void Object_007bfc80::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007bfc80, m_i30, m_b34);
}
