// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Setters of a control that draws a line: its color and width.

// src: EXE
class LineControl
{
public:
    // src: EXE [0x006aa8c0]
    void SetColorVal(float fRed, float fGreen, float fBlue, float fAlpha);
    // src: EXE [0x006ab560]
    void SetWidth(float fWidth);
    // src: GUESS (confidence: low) [0x006aaf10]
    void UpdateLine_006aaf10();

    // src: GUESS (confidence: low)
    char m_ac000[0x84];
    // src: GUESS (confidence: low)
    float m_afStart[2];
    // src: GUESS (confidence: low)
    float m_afEnd[2];
    // src: GUESS (confidence: low)
    float m_afColor[4];
    // src: GUESS (confidence: low)
    char m_ac0a4[0x68];
    // src: GUESS (confidence: low)
    float m_fWidth;
};

void LineControl::SetColorVal(float fRed, float fGreen, float fBlue, float fAlpha)
{
    m_afColor[0] = fRed;
    m_afColor[1] = fGreen;
    m_afColor[2] = fBlue;
    m_afColor[3] = fAlpha;
}

void LineControl::SetWidth(float fWidth)
{
    m_fWidth = fWidth;
    UpdateLine_006aaf10();
}
