// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets how full the bar is, from 0 to 1, and sizes its front for the way it fills.
#include <math.h>
// src: GUESS (confidence: low)
__forceinline float Round_006c1e80(float f) { return f >= 0.0f ? (float)floor(f + 0.5f) : (float)ceil(f - 0.5f); }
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
};
// src: GUESS (confidence: low)
class TextureBarControl
{
public:
    // src: GUESS (confidence: low) [0x006c1e80]
    void SetPercent(float fPercent);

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
    char m_ac044[0x40];
    // src: GUESS (confidence: low)
    float m_fPercent;
    // src: GUESS (confidence: low)
    float m_fShadowPercent;
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kFront;
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kShadow;
    // src: GUESS (confidence: low)
    float m_fTextureWidth;
    // src: GUESS (confidence: low)
    float m_fTextureHeight;
    // src: GUESS (confidence: low)
    float m_fFrontX;
    // src: GUESS (confidence: low)
    float m_fFrontY;
    // src: GUESS (confidence: low)
    float m_fShadowX;
    // src: GUESS (confidence: low)
    float m_fShadowY;
    // src: GUESS (confidence: low)
    char m_ac164[0x10];
    // src: GUESS (confidence: low)
    int m_iFill;
};

// src: GUESS (confidence: low) [0x006c1e80]
void TextureBarControl::SetPercent(float fPercent)
{
    if (0.0f > fPercent)
        fPercent = 0.0f;
    else if (fPercent > 1.0f)
        fPercent = 1.0f;
    m_fPercent = fPercent;
    switch (m_iFill)
    {
    case 3:
    {
        float fSize = Round_006c1e80(m_fWidth * fPercent);
        m_kFront.SetWidth(fSize);
        break;
    }
    case 1:
    {
        float fSize = Round_006c1e80(m_fHeight * fPercent);
        m_kFront.SetHeight(fSize);
        break;
    }
    case 2:
    {
        float fSize = Round_006c1e80(fPercent * m_fWidth);
        m_kFront.m_f34 = m_fTextureWidth - fSize;
        m_kFront.m_f24 = fSize;
        m_kFront.m_f2c = fSize;
        m_fFrontX = m_fWidth - fSize;
        break;
    }
    case 0:
    {
        float fSize = Round_006c1e80(m_fHeight * fPercent);
        m_kFront.m_f38 = m_fTextureHeight - fSize;
        m_fFrontY = m_fHeight - fSize;
        m_kFront.SetHeight(fSize);
        break;
    }
    }
    m_kFront.UpdateScales();
}
