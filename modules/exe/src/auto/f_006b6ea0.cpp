// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out where a stack of controls puts its first one: at its own place, or at its far end along the direction in which
// it stacks, and along the one in which it wraps, when that direction is backwards.
// src: GUESS (confidence: low)
struct Pair_006b6ea0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_006b6ea0() {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006b6ea0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006b6ea0(const Pair_006b6ea0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Pair_006b6ea0& operator+=(const Pair_006b6ea0& k)
    {
        x += k.x;
        y += k.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Pair_006b6ea0 operator*(float f) const { return Pair_006b6ea0(x * f, y * f); }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_006b6ea0
{
    float x, y;  // src: GUESS (confidence: low)
};
// The directions by number.
// src: GUESS (confidence: low) [0x00b23c94]
extern const Pair_006b6ea0 g_akDirections_00b23c94[];
// src: GUESS (confidence: low)
__forceinline Pair_006b6ea0 ScaledCopy_006b6ea0(Pair_006b6ea0 a, float g) { a.x *= g; a.y *= g; return a; }
// src: GUESS (confidence: low)
__forceinline Pair_006b6ea0 Scaled_006b6ea0(Pair_006b6ea0 a, float g) { return Pair_006b6ea0(a.x * g, a.y * g); }
// src: GUESS (confidence: low)
__forceinline void AddTo_006b6ea0(Pair_006b6ea0& a, const Pair_006b6ea0& k) { a.x = k.x + a.x; a.y = k.y + a.y; }
// src: GUESS (confidence: low)
__forceinline void MoveBy_006b6ea0(Pair_006b6ea0& a, const Pair_006b6ea0& k) { const float x = a.x + k.x; const float y = a.y + k.y; a.x = x; a.y = y; }
// src: GUESS (confidence: low)
__forceinline float Dot_006b6ea0(Pair_006b6ea0 a, const Pair_006b6ea0& b)
{
    a.x *= b.x;
    a.y *= b.y;
    return a.x + a.y;
}
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00699b10]
    void UpdateSize();
};
// src: GUESS (confidence: low)
class StackControl_006b6a30
{
public:
    // src: GUESS (confidence: low) [0x006b6ea0]
    void UpdateStart_006b6ea0();
    char m_ac00[0x28];  // src: GUESS (confidence: low)
    Place_006b6ea0 m_kOffset;   // src: GUESS (confidence: low), +0x28
    Pair_006b6ea0 m_kSize;      // src: GUESS (confidence: low), +0x30
    char m_ac38[0x4c];  // src: GUESS (confidence: low)
    int m_iDirection;           // src: GUESS (confidence: low), +0x84
    int m_iWrapDirection;       // src: GUESS (confidence: low), +0x88
    short m_sWrapWidth;         // src: GUESS (confidence: low), +0x8c
    Place_006b6ea0 m_kStart;    // src: GUESS (confidence: low), +0x90
};

void StackControl_006b6a30::UpdateStart_006b6ea0()
{
    const Pair_006b6ea0 kAlong = g_akDirections_00b23c94[m_iDirection];
    const Pair_006b6ea0 kAcross = g_akDirections_00b23c94[m_iWrapDirection];
    ((Control_0069b1b0*)this)->UpdateSize();
    m_kStart = m_kOffset;
    const float fAlong = Dot_006b6ea0(m_kSize, kAlong);
    const float fAcross = Dot_006b6ea0(m_kSize, kAcross);
    if (fAlong < 0.0f)
        AddTo_006b6ea0((Pair_006b6ea0&)m_kStart, Scaled_006b6ea0(kAlong, fAlong));
    if (m_sWrapWidth > 0 && fAcross < 0.0f)
        MoveBy_006b6ea0((Pair_006b6ea0&)m_kStart, ScaledCopy_006b6ea0(kAcross, fAcross));
}
