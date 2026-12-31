// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low)
class Host_007bf1b0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetNumber(int iKind);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007bf1b0* g_pkHost_007bf1b0;
// src: GUESS (confidence: low) [0x02c63dd0]
extern int g_iCount_007bf1b0;
// src: GUESS (confidence: low)
class Object_007bf1b0
{
public:
    // src: GUESS (confidence: low) [0x007bf1b0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[28];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Object_007bf1b0::Describe(char* szText, unsigned int uiSize)
{
    int iPlayer = m_iPlayer;
    sprintf_s(szText, uiSize, "NetLoopBarrierComplete(Player=%d, count=%d / %d)", iPlayer, g_iCount_007bf1b0 + 1, g_pkHost_007bf1b0->GetNumber(1));
}
