// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low) [0x007d17d0]
int GetDone_007be2d0();
// src: GUESS (confidence: low) [0x007d1890]
int GetTotal_007be2d0();
// src: GUESS (confidence: low)
class Object_007be2d0
{
public:
    // src: GUESS (confidence: low) [0x007be2d0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Object_007be2d0::Describe(char* szText, unsigned int uiSize)
{
    int iPlayer = m_iPlayer;
    sprintf_s(szText, uiSize, "NetTurnAllComplete : Turn Complete, %d, %d/%d", iPlayer, GetDone_007be2d0(), GetTotal_007be2d0());
}
