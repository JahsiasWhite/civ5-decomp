// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low) [0x007d19d0]
int GetDone_007be2a0();
// src: GUESS (confidence: low) [0x007d1a70]
int GetTotal_007be2a0();
// src: GUESS (confidence: low)
class Object_007be2a0
{
public:
    // src: GUESS (confidence: low) [0x007be2a0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Object_007be2a0::Describe(char* szText, unsigned int uiSize)
{
    int iPlayer = m_iPlayer;
    sprintf_s(szText, uiSize, "NetTurnComplete : Turn Complete, %d, %d/%d", iPlayer, GetDone_007be2a0(), GetTotal_007be2a0());
}
