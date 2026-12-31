// Sets three numbers and shows the unit when there is one.
#include <string.h>
// src: GUESS (confidence: low)
class Object_007ae0b0
{
public:
    // src: GUESS (confidence: low) [0x007ae0b0]
    void Set(float fX, float fY, float fZ);
    // src: GUESS (confidence: low) [0x007adc90]
    void ShowUnit(const char* szUnit);
private:
    char m_ac00[151004];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    char m_ac24de8[112];  // src: GUESS (confidence: low)
    char m_szUnit[260];  // src: GUESS (confidence: low)
};

void Object_007ae0b0::Set(float fX, float fY, float fZ)
{
    m_fX = fX;
    m_fY = fY;
    m_fZ = fZ;
    if (strlen(m_szUnit) != 0)
        ShowUnit(m_szUnit);
}
