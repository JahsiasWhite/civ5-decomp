// Writes a description of the object.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bf4e0]
extern const char g_szFormat_007beff0[];
// src: GUESS (confidence: low)
class Object_007beff0
{
public:
    // src: GUESS (confidence: low) [0x007beff0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    char m_ac38[4];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_007beff0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007beff0, m_i30, m_i34, m_bFlag);
}
