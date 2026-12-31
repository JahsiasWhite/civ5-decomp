// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low)
class Object_007bea20
{
public:
    // src: GUESS (confidence: low) [0x007bea20]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iCity;  // src: GUESS (confidence: low)
    bool m_bAvoid;  // src: GUESS (confidence: low)
};

void Object_007bea20::Describe(char* szText, unsigned int uiSize)
{
    sprintf_s(szText, uiSize, "NetSetCityAvoidGrowth : who is %d, city ID is %d, growtd %d", m_iPlayer, m_iCity, m_bAvoid);
}
