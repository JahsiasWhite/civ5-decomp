// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Looks a colour up by its name through a prepared query and packs its four parts into one number.
// Fails when there is no such colour.
#include "Database/Results.h"

// src: GUESS (confidence: low)
class ColorCache_0067ca60
{
public:
    // src: GUESS (confidence: low) [0x0067ca60]
    bool LookupColor(const char* szName, int iLength, unsigned int* puiColor);

    char m_pad0000[0x972c];        // src: GUESS (confidence: low)
    Database::Results m_kColors;  // +0x972c, src: GUESS (confidence: medium)
};
bool ColorCache_0067ca60::LookupColor(const char* szName, int iLength, unsigned int* puiColor)
{
    m_kColors.Bind(1, szName, iLength, false);
    bool bFound = m_kColors.Step();
    if (bFound)
    {
        const int iR = (int)(m_kColors.GetFloat(0) * 255.0f);
        const int iG = (int)(m_kColors.GetFloat(1) * 255.0f);
        const int iB = (int)(m_kColors.GetFloat(2) * 255.0f);
        const int iA = (int)(m_kColors.GetFloat(3) * 255.0f);
        *puiColor = (((iA << 8 | (iB & 0xff)) << 8) | (iG & 0xff)) << 8 | (iR & 0xff);
    }
    m_kColors.Reset();
    return bFound;
}
