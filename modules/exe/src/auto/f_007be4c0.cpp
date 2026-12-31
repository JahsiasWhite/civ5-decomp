// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low)
class Object_007be4c0
{
public:
    // src: GUESS (confidence: low) [0x007be4c0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    char m_szName[16];  // src: GUESS (confidence: low)
};

void Object_007be4c0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, "NetMPDropSave : Player %d initiated save game \"%s\"", m_iPlayer, m_szName);
}
