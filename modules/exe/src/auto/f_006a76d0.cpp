// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: the work is cut into five in-line steps at places found by trying; the operand order of the additions
// depends on where the steps begin.
// Loads a grid control: after the base class it moves the nine slices' places in the texture by the texture offset, works
// out where each ends there, and then the places and the sizes of the slices on the screen: the corners keep their size,
// the sides and the middle fill what is left between them.
// src: GUESS (confidence: low)
struct Pair_006a76d0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_006a76d0() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY) { x = fX; y = fY; }
    // src: GUESS (confidence: low)
    __forceinline Pair_006a76d0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006a76d0(const Pair_006a76d0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006a76d0& operator+=(const Pair_006a76d0& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Pair_006a76d0 operator+(Pair_006a76d0 k) const { k.x += x; k.y += y; return k; }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_006a76d0
{
    // src: GUESS (confidence: low)
    __forceinline Color_006a76d0(const Color_006a76d0& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}
    float r, g, b, a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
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
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void SetColor(Color_006a76d0 kColor);
    // src: GUESS (confidence: low) [0x006a5ff0]
    void SizeToChildren();
    // src: GUESS (confidence: low)
    __forceinline void MoveTopAndBottom();
    // src: GUESS (confidence: low)
    __forceinline void MoveSidesAndTopCorners();
    // src: GUESS (confidence: low)
    __forceinline void EndTopRight();
    // src: GUESS (confidence: low)
    __forceinline void MoveBottomCorners();
    // src: GUESS (confidence: low)
    __forceinline void LayOutSlices();
    // src: GUESS (confidence: low) [0x006a76d0]
    void Setup();
    char m_ac004[0x2c];  // src: GUESS (confidence: low)
    Pair_006a76d0 m_kSize;            // src: GUESS (confidence: low), +0x30
    int m_ai038[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;           // src: GUESS (confidence: low), +0x40
    char m_ac044[0x4c];  // src: GUESS (confidence: low)
    Color_006a76d0 m_kColor;   // +0x90  // src: GUESS (confidence: low)
    float m_fLeft;                    // src: GUESS (confidence: low), +0xa0
    float m_fRight;                   // src: GUESS (confidence: low), +0xa4
    float m_fTop;                     // src: GUESS (confidence: low), +0xa8
    float m_fBottom;                  // src: GUESS (confidence: low), +0xac
    char m_ac0b0[8];  // src: GUESS (confidence: low)
    Pair_006a76d0 m_kOffset;  // src: GUESS (confidence: low), +0xb8
    Pair_006a76d0 m_kBaseOffset;  // +0xc0  // src: GUESS (confidence: low)
    Pair_006a76d0 m_kMiddleAt;        // src: GUESS (confidence: low), +0xc8
    Pair_006a76d0 m_kTopAt;           // src: GUESS (confidence: low), +0xd0
    Pair_006a76d0 m_kBottomAt;        // src: GUESS (confidence: low), +0xd8
    Pair_006a76d0 m_kLeftAt;          // src: GUESS (confidence: low), +0xe0
    Pair_006a76d0 m_kRightAt;         // src: GUESS (confidence: low), +0xe8
    Pair_006a76d0 m_kTopLeftAt;       // src: GUESS (confidence: low), +0xf0
    Pair_006a76d0 m_kTopRightAt;      // src: GUESS (confidence: low), +0xf8
    Pair_006a76d0 m_kBottomLeftAt;    // src: GUESS (confidence: low), +0x100
    Pair_006a76d0 m_kBottomRightAt;   // src: GUESS (confidence: low), +0x108
    Pair_006a76d0 m_kMiddle;          // src: GUESS (confidence: low), +0x110
    Pair_006a76d0 m_kTop;             // src: GUESS (confidence: low), +0x118
    Pair_006a76d0 m_kBottom;          // src: GUESS (confidence: low), +0x120
    Pair_006a76d0 m_kLeft;            // src: GUESS (confidence: low), +0x128
    Pair_006a76d0 m_kRight;           // src: GUESS (confidence: low), +0x130
    Pair_006a76d0 m_kTopLeft;         // src: GUESS (confidence: low), +0x138
    Pair_006a76d0 m_kTopRight;        // src: GUESS (confidence: low), +0x140
    Pair_006a76d0 m_kBottomLeft;      // src: GUESS (confidence: low), +0x148
    Pair_006a76d0 m_kBottomRight;     // src: GUESS (confidence: low), +0x150
    Pair_006a76d0 m_kMiddleTexture;  // src: GUESS (confidence: low), +0x158
    Pair_006a76d0 m_kTopTexture;  // src: GUESS (confidence: low), +0x160
    Pair_006a76d0 m_kBottomTexture;  // src: GUESS (confidence: low), +0x168
    Pair_006a76d0 m_kLeftTexture;  // src: GUESS (confidence: low), +0x170
    Pair_006a76d0 m_kRightTexture;  // src: GUESS (confidence: low), +0x178
    Pair_006a76d0 m_kTopLeftTexture;  // src: GUESS (confidence: low), +0x180
    Pair_006a76d0 m_kTopRightTexture;  // src: GUESS (confidence: low), +0x188
    Pair_006a76d0 m_kBottomLeftTexture;  // src: GUESS (confidence: low), +0x190
    Pair_006a76d0 m_kBottomRightTexture;  // src: GUESS (confidence: low), +0x198
    Pair_006a76d0 m_kMiddleTextureEnd;  // src: GUESS (confidence: low), +0x1a0
    Pair_006a76d0 m_kTopTextureEnd;  // src: GUESS (confidence: low), +0x1a8
    Pair_006a76d0 m_kBottomTextureEnd;  // src: GUESS (confidence: low), +0x1b0
    Pair_006a76d0 m_kLeftTextureEnd;  // src: GUESS (confidence: low), +0x1b8
    Pair_006a76d0 m_kRightTextureEnd;  // src: GUESS (confidence: low), +0x1c0
    Pair_006a76d0 m_kTopLeftTextureEnd;  // src: GUESS (confidence: low), +0x1c8
    Pair_006a76d0 m_kTopRightTextureEnd;  // src: GUESS (confidence: low), +0x1d0
    Pair_006a76d0 m_kBottomLeftTextureEnd;  // src: GUESS (confidence: low), +0x1d8
    Pair_006a76d0 m_kBottomRightTextureEnd;  // src: GUESS (confidence: low), +0x1e0
};

// src: GUESS (confidence: low)
__forceinline void GridControl::MoveTopAndBottom()
{
    m_kTopTexture += m_kOffset;
    m_kTopTextureEnd = m_kTopTexture + m_kTop;
    m_kBottomTexture += m_kOffset;
    m_kBottomTextureEnd = m_kBottomTexture + m_kBottom;
}
// src: GUESS (confidence: low)
__forceinline void GridControl::MoveSidesAndTopCorners()
{
    m_kLeftTexture += m_kOffset;
    m_kLeftTextureEnd = m_kLeftTexture + m_kLeft;
    m_kRightTexture += m_kOffset;
    m_kRightTextureEnd = m_kRightTexture + m_kRight;
    m_kTopLeftTexture += m_kOffset;
    m_kTopLeftTextureEnd = m_kTopLeftTexture + m_kTopLeft;
    m_kTopRightTexture += m_kOffset;
}
// src: GUESS (confidence: low)
__forceinline void GridControl::EndTopRight()
{
    m_kTopRightTextureEnd = m_kTopRightTexture + m_kTopRight;
}
// src: GUESS (confidence: low)
__forceinline void GridControl::MoveBottomCorners()
{
    m_kBottomLeftTexture += m_kOffset;
    m_kBottomLeftTextureEnd = m_kBottomLeftTexture + m_kBottomLeft;
    m_kBottomRightTexture += m_kOffset;
}
// src: GUESS (confidence: low)
__forceinline void GridControl::LayOutSlices()
{
    m_kBottomRightTextureEnd = m_kBottomRightTexture + m_kBottomRight;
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
}
void GridControl::Setup()
{
    ((Control_0069b1b0*)this)->UpdateLayout();
    if (m_uiFlags & 0x400000)
        SizeToChildren();
    m_kMiddleTexture += m_kOffset;
    m_kMiddleTextureEnd = m_kMiddleTexture + m_kMiddle;
    MoveTopAndBottom();
    MoveSidesAndTopCorners();
    EndTopRight();
    MoveBottomCorners();
    LayOutSlices();
    SetColor(m_kColor);
    if (m_uiFlags & 0x800000)
        m_kBaseOffset = m_kOffset;
    ((Control_006a7e00*)this)->Refresh_006a60c0();
}
