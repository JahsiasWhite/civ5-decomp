// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out the places and the sizes of the nine slices of a grid's frame: the corners keep their size, the sides and the
// middle fill what is left between them.
// src: GUESS (confidence: low)
struct Pair_006a7f20
{
    // src: GUESS (confidence: low)
    __forceinline Pair_006a7f20() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY) { x = fX; y = fY; }
    // src: GUESS (confidence: low)
    __forceinline Pair_006a7f20(float fX, float fY) : x(fX), y(fY) {}
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006a7e00
{
public:
    // src: GUESS (confidence: low) [0x006a60c0]
    void Refresh_006a60c0();
};
// src: GUESS (confidence: low)
class GridControl
{
public:
    // src: GUESS (confidence: low) [0x006a7f20]
    void UpdateSlices();
    char m_ac000[0x30];  // src: GUESS (confidence: low)
    Pair_006a7f20 m_kSize;            // src: GUESS (confidence: low), +0x30
    int m_ai038[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;           // src: GUESS (confidence: low), +0x40
    char m_ac044[0x5c];  // src: GUESS (confidence: low)
    float m_fLeft;                    // src: GUESS (confidence: low), +0xa0
    float m_fRight;                   // src: GUESS (confidence: low), +0xa4
    float m_fTop;                     // src: GUESS (confidence: low), +0xa8
    float m_fBottom;                  // src: GUESS (confidence: low), +0xac
    char m_ac0b0[0x18];  // src: GUESS (confidence: low)
    Pair_006a7f20 m_kMiddleAt;        // src: GUESS (confidence: low), +0xc8
    Pair_006a7f20 m_kTopAt;           // src: GUESS (confidence: low), +0xd0
    Pair_006a7f20 m_kBottomAt;        // src: GUESS (confidence: low), +0xd8
    Pair_006a7f20 m_kLeftAt;          // src: GUESS (confidence: low), +0xe0
    Pair_006a7f20 m_kRightAt;         // src: GUESS (confidence: low), +0xe8
    Pair_006a7f20 m_kTopLeftAt;       // src: GUESS (confidence: low), +0xf0
    Pair_006a7f20 m_kTopRightAt;      // src: GUESS (confidence: low), +0xf8
    Pair_006a7f20 m_kBottomLeftAt;    // src: GUESS (confidence: low), +0x100
    Pair_006a7f20 m_kBottomRightAt;   // src: GUESS (confidence: low), +0x108
    Pair_006a7f20 m_kMiddle;          // src: GUESS (confidence: low), +0x110
    Pair_006a7f20 m_kTop;             // src: GUESS (confidence: low), +0x118
    Pair_006a7f20 m_kBottom;          // src: GUESS (confidence: low), +0x120
    Pair_006a7f20 m_kLeft;            // src: GUESS (confidence: low), +0x128
    Pair_006a7f20 m_kRight;           // src: GUESS (confidence: low), +0x130
    Pair_006a7f20 m_kTopLeft;         // src: GUESS (confidence: low), +0x138
    Pair_006a7f20 m_kTopRight;        // src: GUESS (confidence: low), +0x140
    Pair_006a7f20 m_kBottomLeft;      // src: GUESS (confidence: low), +0x148
    Pair_006a7f20 m_kBottomRight;     // src: GUESS (confidence: low), +0x150
};

void GridControl::UpdateSlices()
{
    if (m_uiFlags & 1)
    {
        m_kTop.x = m_kSize.x - m_kTopRight.x + m_fLeft - m_kTopLeft.x + m_fRight;
        m_kLeft.y = m_kSize.y - m_kTopLeft.y + m_fTop - m_kBottomLeft.y + m_fBottom;
        m_kMiddle.Set(m_kSize.x - m_kLeft.x - m_kRight.x + m_fLeft + m_fRight,
                      m_kSize.y - m_kTop.y - m_kBottom.y + m_fTop + m_fBottom);
        m_kRight.y = m_kSize.y - m_kTopRight.y + m_fTop - m_kBottomRight.y + m_fBottom;
        m_kBottom.x = m_kSize.x - m_kBottomRight.x + m_fLeft - m_kBottomLeft.x + m_fRight;
        m_kTopLeftAt.Set(0.0f, 0.0f);
        m_kTopAt.Set(m_kTopLeft.x - m_fLeft, 0.0f);
        m_kTopRightAt.Set(m_kSize.x - m_kTopRight.x, 0.0f);
        m_kLeftAt.Set(0.0f, m_kTopLeft.y - m_fTop);
        m_kMiddleAt.Set(m_kLeft.x - m_fLeft, m_kTop.y - m_fTop);
        m_kRightAt.Set(m_kSize.x - m_kRight.x, m_kTopRight.y - m_fTop);
        m_kBottomLeftAt.Set(0.0f, m_kSize.y - m_kBottomLeft.y);
        m_kBottomAt.Set(m_kBottomLeft.x - m_fLeft, m_kSize.y - m_kBottom.y);
        m_kBottomRightAt.Set(m_kSize.x - m_kBottomRight.x, m_kSize.y - m_kBottomRight.y);
        ((Control_006a7e00*)this)->Refresh_006a60c0();
    }
}
