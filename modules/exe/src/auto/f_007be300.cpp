// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low) [0x007d19d0]
int GetDone_007be300();
// src: GUESS (confidence: low) [0x007d1a70]
int GetTotal_007be300();
// src: GUESS (confidence: low)
class Object_007be300
{
public:
    // src: GUESS (confidence: low) [0x007be300]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Object_007be300::Describe(char* szText, unsigned int uiSize)
{
    int iPlayer = m_iPlayer;
    sprintf_s(szText, uiSize, "NetTurnUnready : Turn Complete, %d TurnCompleteStatus: %d/%d", iPlayer, GetDone_007be300(), GetTotal_007be300());
}
