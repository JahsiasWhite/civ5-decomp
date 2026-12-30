// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sizes a control for a number of lines: its base size and as many times the size of one line. Does nothing when the size
// follows the grid.
// src: GUESS (confidence: low)
struct Size_006a7e90
{
    // src: GUESS (confidence: low)
    __forceinline Size_006a7e90() {}
    // src: GUESS (confidence: low)
    __forceinline Size_006a7e90(float fWidth, float fHeight) : m_fWidth(fWidth), m_fHeight(fHeight) {}
    // src: GUESS (confidence: low)
    __forceinline Size_006a7e90(const Size_006a7e90& k) : m_fWidth(k.m_fWidth), m_fHeight(k.m_fHeight) {}
    // src: GUESS (confidence: low)
    __forceinline Size_006a7e90& operator+=(const Size_006a7e90& k)
    {
        m_fWidth += k.m_fWidth;
        m_fHeight += k.m_fHeight;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Size_006a7e90& operator*=(float f)
    {
        m_fWidth *= f;
        m_fHeight *= f;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Size_006a7e90 operator*(float f) const
    {
        Size_006a7e90 kResult(*this);
        kResult *= f;
        return kResult;
    }
    // src: GUESS (confidence: low)
    __forceinline Size_006a7e90 operator+(Size_006a7e90 k) const
    {
        Size_006a7e90 kResult(*this);
        kResult += k;
        return kResult;
    }
    float m_fWidth, m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_006a7e90
{
    // src: GUESS (confidence: low)
    __forceinline Pair_006a7e90(const Size_006a7e90& k) : m_fWidth(k.m_fWidth), m_fHeight(k.m_fHeight) {}
    float m_fWidth, m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006a7e00
{
public:
    // src: GUESS (confidence: low) [0x006a7e90]
    void SetLines(unsigned int uiLines);
private:
    // src: GUESS (confidence: low) [0x006a60c0]
    void Refresh();
    char m_ac00[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;       // src: GUESS (confidence: low), +0x40
    char m_ac44[0x6c];  // src: GUESS (confidence: low)
    Size_006a7e90 m_kLineSize;    // src: GUESS (confidence: low), +0xb0
    Pair_006a7e90 m_kBaseSize;    // src: GUESS (confidence: low), +0xb8
    Pair_006a7e90 m_kSize;        // src: GUESS (confidence: low), +0xc0
};

void Control_006a7e00::SetLines(unsigned int uiLines)
{
    if (m_uiFlags & 0x800000)
        return;
    m_kSize = Pair_006a7e90(m_kLineSize * (float)uiLines + (const Size_006a7e90&)m_kBaseSize);
    Refresh();
}
