// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low) [0x007d1e20]
int GetReady_007bf290();
// src: GUESS (confidence: low) [0x007d1c30]
int GetLoading_007bf290();
// src: GUESS (confidence: low)
class Object_007bf290
{
public:
    // src: GUESS (confidence: low) [0x007bf290]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iTurn;  // src: GUESS (confidence: low)
};

void Object_007bf290::Describe(char* szText, unsigned int uiSize)
{
    int iTurn = m_iTurn;
    int iPlayer = m_iPlayer;
    sprintf_s(szText, uiSize, "NetInitialAIProcessed, %d, Game Turn %i,  %d/%d", iPlayer, iTurn, GetReady_007bf290(), GetLoading_007bf290());
}
