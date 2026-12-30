// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A textured bar's clipped pass: hands the event to its shadow, when it has one, and to its bar at their own places in the
// bar's space and with the scale multiplied by the bar's own, then does the base pass (0x0069ae00).
// src: GUESS (confidence: low)
struct Point2_0069b1b0;
// src: GUESS (confidence: low)
struct Rect_00698f10;
// src: GUESS (confidence: low)
struct Point_006c2820
{
    // src: GUESS (confidence: low)
    __forceinline Point_006c2820() {}
    // src: GUESS (confidence: low)
    __forceinline Point_006c2820(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Point_006c2820(const Point_006c2820& o) : x(o.x), y(o.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    __forceinline Point_006c2820 operator+(Point_006c2820 o) const
    {
        o += *this;
        return o;
    }
    // src: GUESS (confidence: low)
    __forceinline Point_006c2820& operator+=(const Point_006c2820& o)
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
    // src: GUESS (confidence: low) [0x0069ae00]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pClip);
};
// src: GUESS (confidence: low)
struct Part_006c2820
{
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void HandleEvent20(int iEvent, const Point_006c2820& kPoint, const float& fScale, int iArg4, int iArg5,
                               const Rect_00698f10* pClip);
    char m_ac04[0x5c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureBarControl
{
public:
    // src: GUESS (confidence: low) [0x006c2820]
    void PassClipped_006c2820(int iEvent, const Point_006c2820* pPoint, const float* pfScale, int iArg4, int iArg5,
                              const Rect_00698f10* pClip);
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Point_006c2820 m_kOffset;        // src: GUESS (confidence: low), +0x28
    char m_ac030[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;          // src: GUESS (confidence: low), +0x40
    float m_fAlpha;                  // src: GUESS (confidence: low), +0x44
    char m_ac048[0x44];  // src: GUESS (confidence: low)
    Part_006c2820 m_kBar;            // src: GUESS (confidence: low), +0x8c
    Part_006c2820 m_kShadow;         // src: GUESS (confidence: low), +0xec
    char m_ac14c[8];  // src: GUESS (confidence: low)
    Point_006c2820 m_kBarOffset;     // src: GUESS (confidence: low), +0x154
    Point_006c2820 m_kShadowOffset;  // src: GUESS (confidence: low), +0x15c
};
// A copy of a part's place.
// src: GUESS (confidence: low)
__forceinline Point_006c2820 GetPlace_006c2820(const Point_006c2820& kPlace)
{
    return kPlace;
}

void TextureBarControl::PassClipped_006c2820(int iEvent, const Point_006c2820* pPoint, const float* pfScale,
                                             int iArg4, int iArg5, const Rect_00698f10* pClip)
{
    const Point_006c2820 kPoint = *pPoint + m_kOffset;
    if (m_uiFlags & 0x400000)
        m_kShadow.HandleEvent20(iEvent, kPoint + GetPlace_006c2820(m_kShadowOffset), m_fAlpha * *pfScale, iArg4,
                                iArg5, pClip);
    m_kBar.HandleEvent20(iEvent, kPoint + GetPlace_006c2820(m_kBarOffset), m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    ((Control_0069b1b0*)this)->PassClipped20(iEvent, (const Point2_0069b1b0*)pPoint, pfScale, iArg4, iArg5, pClip);
}
