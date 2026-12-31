// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low) [0x00a17f20]
extern const char g_szTrue_00429220[];
// src: GUESS (confidence: low) [0x00a17f18]
extern const char g_szFalse_00429220[];
// src: GUESS (confidence: low)
class Object_00429220
{
public:
    // src: GUESS (confidence: low) [0x00429220]
    void Describe(char* szText, unsigned int);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    bool m_bMuted;  // src: GUESS (confidence: low)
};

void Object_00429220::Describe(char* szText, unsigned int)
{
    sprintf(szText, "NetMuted : m_bMuted=%s", m_bMuted ? g_szTrue_00429220 : g_szFalse_00429220);
}
