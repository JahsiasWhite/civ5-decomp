// Writes a flag as text.
#include <stdio.h>
// src: GUESS (confidence: low) [0x00a17f20]
extern const char g_szTrue_00426b60[];
// src: GUESS (confidence: low) [0x00a17f18]
extern const char g_szFalse_00426b60[];
// src: GUESS (confidence: low) [0x00a17754]
extern const char g_szFormat_00426b60[];
// src: GUESS (confidence: low)
class Object_00426b60
{
public:
    // src: GUESS (confidence: low) [0x00426b60]
    void Describe(char* szText, int);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_00426b60::Describe(char* szText, int)
{
    sprintf(szText, g_szFormat_00426b60, m_bFlag ? g_szTrue_00426b60 : g_szFalse_00426b60);
}
