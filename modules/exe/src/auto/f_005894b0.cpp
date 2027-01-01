// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fits the leader scene into the window for a wanted shape: bars at the sides when the window is wider than that, and above and
// below otherwise.

// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_00827f70;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_00827f70;
// src: GUESS (confidence: low)
class Unk_005795e0
{
public:
    // src: GUESS (confidence: low) [0x005795e0]
    void SetRect(float fA, float fB, float fC, float fD);
};
// src: GUESS (confidence: low)
class View_0058b130
{
public:
    // src: GUESS (confidence: low) [0x005894b0]
    void SetShape(float fOffset, float fAspect);

    char m_ac0000[0x40];
    Unk_005795e0 m_kRenderer;  // +0x0040, src: GUESS (confidence: low)
    char m_ac0041[0x6a10 - 0x41];
    float m_fScale;   // +0x6a10, src: GUESS (confidence: low)
    float m_fAspect;  // +0x6a14, src: GUESS (confidence: low)
};

void View_0058b130::SetShape(float fOffset, float fAspect)
{
    const float fWidth = (float)g_uiWidth_00827f70;
    const float fHeight = (float)g_uiHeight_00827f70;
    const float fWindow = fWidth / fHeight;
    if (fWindow > fAspect)
    {
        const float fBar = (fWidth - fHeight * fAspect) * 0.5f;
        m_fAspect = fAspect;
        m_fScale = 1.0f;
        m_kRenderer.SetRect(fBar, 0.0f, fWidth - fBar * 2.0f, fHeight);
    }
    else
    {
        m_fAspect = fWindow * fOffset + fAspect * (1.0f - fOffset);
        m_fScale = m_fAspect / fAspect;
        const float fBar = (1.0f - fWindow / m_fAspect) * fHeight * 0.5f;
        m_kRenderer.SetRect(0.0f, fBar, fWidth, fHeight - fBar * 2.0f);
    }
}
