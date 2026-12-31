// Writes the object's value and flag as text.
#include <stdio.h>
// src: GUESS (confidence: low) [0x00a17f20]
extern const char g_szTrue_00429160[];
// src: GUESS (confidence: low) [0x00a17f18]
extern const char g_szFalse_00429160[];
// src: GUESS (confidence: low) [0x00a17c00]
extern const char g_szFormat_00429160[];
// src: GUESS (confidence: low)
class Object_00429160
{
public:
    // src: GUESS (confidence: low) [0x00429160]
    void Describe(char* szText, int);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_00429160::Describe(char* szText, int)
{
    sprintf(szText, g_szFormat_00429160, m_i30, m_bFlag ? g_szTrue_00429160 : g_szFalse_00429160);
}
