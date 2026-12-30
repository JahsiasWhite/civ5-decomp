// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A stack of controls' layout pass: fits it to its children, then works out where it puts the first one: at its own
// place, or at the far end along a direction in which it stacks or wraps, when that direction is backwards.
// src: GUESS (confidence: low)
struct Pair_006b8680
{
    // src: GUESS (confidence: low)
    __forceinline Pair_006b8680() {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006b8680(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006b8680(const Pair_006b8680& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006b8680& operator+=(const Pair_006b8680& k)
    {
        x += k.x;
        y += k.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Pair_006b8680 operator*(float f) const { return Pair_006b8680(x * f, y * f); }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_006b8680
{
    float x, y;  // src: GUESS (confidence: low)
};
// The directions by number.
// src: GUESS (confidence: low) [0x00b23c94]
extern const Pair_006b8680 g_akDirections_00b23c94[];
// src: GUESS (confidence: low)
__forceinline Pair_006b8680 Scaled_006b8680(const Pair_006b8680& a,
                                            float g) { Pair_006b8680 r(a); r.x *= g; r.y *= g; return r; }
// src: GUESS (confidence: low)
__forceinline void MoveBy_006b8680(Pair_006b8680& a, const Pair_006b8680& k) { const float x = a.x + k.x; const float y = a.y + k.y; a.x = x; a.y = y; }
// src: GUESS (confidence: low)
__forceinline float Dot_006b8680(Pair_006b8680 a, const Pair_006b8680& b)
{
    a.x *= b.x;
    a.y *= b.y;
    return a.x + a.y;
}
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
};
// src: GUESS (confidence: low)
class StackControl
{
public:
    // src: SDK [0x006b75c0]
    void CalculateSize();
};
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: SDK [0x00699ac0]
    void ReprocessAnchoring();
};
// src: GUESS (confidence: low)
struct Children_006b8680
{
    void* m_pVtbl;  // src: GUESS (confidence: low)
    void** m_ppData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StackControl_006b6a30
{
public:
    // src: GUESS (confidence: low) [0x006b8680]
    void UpdateLayout_006b8680();
    char m_ac00[0x28];  // src: GUESS (confidence: low)
    Place_006b8680 m_kOffset;   // src: GUESS (confidence: low), +0x28
    Pair_006b8680 m_kSize;      // src: GUESS (confidence: low), +0x30
    char m_ac38[0x40];  // src: GUESS (confidence: low)
    Children_006b8680* m_pkChildren;  // src: GUESS (confidence: low), +0x78
    char m_ac7c[8];  // src: GUESS (confidence: low)
    int m_iDirection;           // src: GUESS (confidence: low), +0x84
    int m_iWrapDirection;       // src: GUESS (confidence: low), +0x88
    short m_sWrapWidth;         // src: GUESS (confidence: low), +0x8c
    Place_006b8680 m_kStart;    // src: GUESS (confidence: low), +0x90
};

void StackControl_006b6a30::UpdateLayout_006b8680()
{
    const Pair_006b8680 kAlong = g_akDirections_00b23c94[m_iDirection];
    const Pair_006b8680 kAcross = g_akDirections_00b23c94[m_iWrapDirection];
    ((Control_0069b1b0*)this)->UpdateLayout();
    if (m_pkChildren != 0 && m_pkChildren->m_uiCount > 0)
    {
        ((StackControl*)this)->CalculateSize();
        ((ControlBase*)this)->ReprocessAnchoring();
    }
    m_kStart = m_kOffset;
    const float fAlong = Dot_006b8680(m_kSize, kAlong);
    const float fAcross = Dot_006b8680(m_kSize, kAcross);
    if (fAlong < 0.0f)
        MoveBy_006b8680((Pair_006b8680&)m_kStart, Scaled_006b8680(kAlong, fAlong));
    if (m_sWrapWidth > 0 && fAcross < 0.0f)
        (Pair_006b8680&)m_kStart += kAcross * fAcross;
}
