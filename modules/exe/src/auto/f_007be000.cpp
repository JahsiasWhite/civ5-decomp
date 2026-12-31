// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bd6cc]
extern const char g_szTrue_007be000[];
// src: GUESS (confidence: low) [0x009bd6d4]
extern const char g_szFalse_007be000[];
// src: GUESS (confidence: low)
class Object_007be000
{
public:
    // src: GUESS (confidence: low) [0x007be000]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    bool m_bLogging;  // src: GUESS (confidence: low)
};

void Object_007be000::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, "NetVersionWarning : m_ePlayerID=%d, m_bLogging=%s", m_iPlayer, m_bLogging ? g_szTrue_007be000 : g_szFalse_007be000);
}
