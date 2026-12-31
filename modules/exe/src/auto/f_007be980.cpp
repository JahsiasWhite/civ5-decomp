// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009beb2c]
extern const char g_szFormat_007be980[];
// src: GUESS (confidence: low)
class Object_007be980
{
public:
    // src: GUESS (confidence: low) [0x007be980]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[52];  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};

void Object_007be980::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007be980, m_i34, m_i38, m_i3c, m_i40);
}
