// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low)
class Object_007be1a0
{
public:
    // src: GUESS (confidence: low) [0x007be1a0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    char m_szChallenge[16];  // src: GUESS (confidence: low)
};

void Object_007be1a0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, "NetAuthRequest : Player authentication request.  Challenge = %s", m_szChallenge);
}
