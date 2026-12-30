// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A textured bar's draw pass: draws its shadow, when it has one, and its bar at their own places in the bar's space and
// with the scale multiplied by the bar's own, then does the base pass (0x0069ac40).
// src: GUESS (confidence: low)
struct Point2_0069b1b0;
// src: GUESS (confidence: low)
struct Point_006c26f0
{
    // src: GUESS (confidence: low)
    __forceinline Point_006c26f0() {}
    // src: GUESS (confidence: low)
    __forceinline Point_006c26f0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Point_006c26f0(const Point_006c26f0& o) : x(o.x), y(o.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    __forceinline Point_006c26f0 operator+(Point_006c26f0 o) const
    {
        o += *this;
        return o;
    }
    // src: GUESS (confidence: low)
    __forceinline Point_006c26f0& operator+=(const Point_006c26f0& o)
    {
        x += o.x;
        y += o.y;
        return *this;
    }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069ac40]
    void DrawWithChildren(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);
};
// src: GUESS (confidence: low)
struct Part_006c26f0
{
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void HandleEvent18(int iEvent, const Point_006c26f0& kPoint, const float& fScale, int iArg4, int iArg5);
    char m_ac04[0x5c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureBarControl
{
public:
    // src: GUESS (confidence: low) [0x006c26f0]
    void Draw_006c26f0(int iEvent, const Point_006c26f0* pPoint, const float* pfScale, int iArg4, int iArg5);
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Point_006c26f0 m_kOffset;        // src: GUESS (confidence: low), +0x28
    char m_ac030[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;          // src: GUESS (confidence: low), +0x40
    float m_fAlpha;                  // src: GUESS (confidence: low), +0x44
    char m_ac048[0x44];  // src: GUESS (confidence: low)
    Part_006c26f0 m_kBar;            // src: GUESS (confidence: low), +0x8c
    Part_006c26f0 m_kShadow;         // src: GUESS (confidence: low), +0xec
    char m_ac14c[8];  // src: GUESS (confidence: low)
    Point_006c26f0 m_kBarOffset;     // src: GUESS (confidence: low), +0x154
    Point_006c26f0 m_kShadowOffset;  // src: GUESS (confidence: low), +0x15c
};
// A copy of a part's place.
// src: GUESS (confidence: low)
__forceinline Point_006c26f0 GetPlace_006c26f0(const Point_006c26f0& kPlace)
{
    return kPlace;
}

void TextureBarControl::Draw_006c26f0(int iEvent, const Point_006c26f0* pPoint, const float* pfScale, int iArg4,
                                      int iArg5)
{
    const Point_006c26f0 kPoint = *pPoint + m_kOffset;
    if (m_uiFlags & 0x400000)
        m_kShadow.HandleEvent18(iEvent, kPoint + GetPlace_006c26f0(m_kShadowOffset), m_fAlpha * *pfScale, iArg4, iArg5);
    m_kBar.HandleEvent18(iEvent, kPoint + GetPlace_006c26f0(m_kBarOffset), m_fAlpha * *pfScale, iArg4, iArg5);
    ((Control_0069b1b0*)this)->DrawWithChildren(iEvent, (const Point2_0069b1b0*)pPoint, pfScale, iArg4, iArg5);
}
