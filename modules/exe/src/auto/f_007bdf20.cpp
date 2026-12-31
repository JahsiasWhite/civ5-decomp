// Writes the object's value and flag as text.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bd5d8]
extern const char g_szFirst_007bdf20[];
// src: GUESS (confidence: low) [0x009bd5e0]
extern const char g_szSecond_007bdf20[];
// src: GUESS (confidence: low) [0x009bd5e8]
extern const char g_szFormat_007bdf20[];
// src: GUESS (confidence: low)
class Object_007bdf20
{
public:
    // src: GUESS (confidence: low) [0x007bdf20]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_007bdf20::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, g_szFormat_007bdf20, m_i30, m_bFlag ? g_szFirst_007bdf20 : g_szSecond_007bdf20);
}
