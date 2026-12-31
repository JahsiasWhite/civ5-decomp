// c5d-pch:  string
// c5d-cflags: -/EHsc
// Describes the message.
#include <stdio.h>
// src: GUESS (confidence: low)
class Object_007bdf50
{
public:
    // src: GUESS (confidence: low) [0x007bdf50]
    void Describe(char* szText, unsigned int uiSize);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    std::string m_strText;  // src: GUESS (confidence: low)
};

void Object_007bdf50::Describe(char* szText, unsigned int uiSize)
{
    int iID = m_i30;
    sprintf_s(szText, uiSize, "NetClaimInfo : m_eID=%d, m_szPassword=\"%s\"", iID, m_strText.c_str());
}
