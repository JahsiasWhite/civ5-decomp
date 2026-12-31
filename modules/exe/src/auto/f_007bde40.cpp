// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low) [0x009bd374]
extern const char g_szTrue_007bde40[];
// src: GUESS (confidence: low) [0x009bd37c]
extern const char g_szFalse_007bde40[];
// src: GUESS (confidence: low)
class Object_007bde40
{
public:
    // src: GUESS (confidence: low) [0x007bde40]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    bool m_bMapOK;  // src: GUESS (confidence: low)
    char m_szPath[263];  // src: GUESS (confidence: low)
    int m_iBandwidth;  // src: GUESS (confidence: low)
};

void Object_007bde40::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, "NetMapScriptAck : m_bMapOK=%s, m_eBandwidt=%d, m_szDestpath=\"%s\"", m_bMapOK ? g_szTrue_007bde40 : g_szFalse_007bde40, m_iBandwidth, m_szPath);
}
