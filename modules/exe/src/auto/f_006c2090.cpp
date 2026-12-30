// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets how much of the bar its shadow covers, from 0 to 1, and sizes the shadow for the way the bar fills.
#include <math.h>
// src: GUESS (confidence: low)
__forceinline float Round_006c2090(float f) { return f >= 0.0f ? (float)floor(f + 0.5f) : (float)ceil(f - 0.5f); }
// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();
    // src: GUESS (confidence: low)
    void SetWidth(float f) { m_f24 = f; m_f2c = f; }
    // src: GUESS (confidence: low)
    void SetHeight(float f) { m_f28 = f; m_f30 = f; }

    // src: GUESS (confidence: low)
    char m_ac00[0x24];
    // src: GUESS (confidence: low)
    float m_f24;
    // src: GUESS (confidence: low)
    float m_f28;
    // src: GUESS (confidence: low)
    float m_f2c;
    // src: GUESS (confidence: low)
    float m_f30;
    // src: GUESS (confidence: low)
    float m_f34;
    // src: GUESS (confidence: low)
    float m_f38;
    // src: GUESS (confidence: low)
    char m_ac3c[0x24];
    // src: GUESS (confidence: low)
    float m_f60;
    // src: GUESS (confidence: low)
    float m_f64;
    // src: GUESS (confidence: low)
    char m_ac68[8];
    // src: GUESS (confidence: low)
    float m_f70;
    // src: GUESS (confidence: low)
    float m_f74;
    // src: GUESS (confidence: low)
    char m_ac78[0x10];
};
// src: GUESS (confidence: low)
class TextureBarControl
{
public:
    // src: GUESS (confidence: low) [0x006c2090]
    void SetShadowPercent(float fPercent);

    // src: GUESS (confidence: low)
    char m_ac000[0x30];
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    char m_ac038[8];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    char m_ac044[0x44];
    // src: GUESS (confidence: low)
    float m_fShadowPercent;
    // src: GUESS (confidence: low)
    char m_ac08c[0x60];
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kShadow;
    // src: GUESS (confidence: low)
    int m_iFill;
};

// src: GUESS (confidence: low) [0x006c2090]
void TextureBarControl::SetShadowPercent(float fPercent)
{
    if (0.0f > fPercent)
        fPercent = 0.0f;
    else if (fPercent > 1.0f)
        fPercent = 1.0f;
    m_fShadowPercent = fPercent;
    if (fPercent > 0.0f)
    {
        m_uiFlags |= 0x400000;
        switch (m_iFill)
        {
        case 3:
        {
            float fSize = Round_006c2090(m_fWidth * fPercent);
            m_kShadow.SetWidth(fSize);
            break;
        }
        case 1:
        {
            float fSize = Round_006c2090(m_fHeight * fPercent);
            m_kShadow.SetHeight(fSize);
            break;
        }
        case 2:
        {
            float fSize = Round_006c2090(fPercent * m_fWidth);
            m_kShadow.m_f34 = m_kShadow.m_f60 - fSize;
            m_kShadow.m_f24 = fSize;
            m_kShadow.m_f2c = fSize;
            m_kShadow.m_f70 = m_fWidth - fSize;
            break;
        }
        case 0:
        {
            float fSize = Round_006c2090(m_fHeight * fPercent);
            m_kShadow.m_f38 = m_kShadow.m_f64 - fSize;
            m_kShadow.m_f74 = m_fHeight - fSize;
            m_kShadow.SetHeight(fSize);
            break;
        }
        }
        m_kShadow.UpdateScales();
    }
    else
        m_uiFlags &= ~0x400000;
}
