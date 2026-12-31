// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low)
class Object_007c28d0
{
public:
    // src: GUESS (confidence: low) [0x007c28d0]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_iDesired;  // src: GUESS (confidence: low)
};

void Object_007c28d0::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, "NetSetPlayerDesiredSlot(desiredID=%d, curID=%d)", m_iDesired, m_iCurrent);
}
