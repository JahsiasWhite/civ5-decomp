// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A textured bar's pass for event 0x1c: passes it to its shadow, when it has one, and its bar at their own places in the
// bar's space and with the scale multiplied by the bar's own, then does the base pass (0x0069ad50).
// src: GUESS (confidence: low)
struct Point2_0069ad50;
// src: GUESS (confidence: low)
struct Point_006c2950
{
    // src: GUESS (confidence: low)
    __forceinline Point_006c2950() {}
    // src: GUESS (confidence: low)
    __forceinline Point_006c2950(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Point_006c2950(const Point_006c2950& o) : x(o.x), y(o.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    __forceinline Point_006c2950 operator+(Point_006c2950 o) const
    {
        o += *this;
        return o;
    }
    // src: GUESS (confidence: low)
    __forceinline Point_006c2950& operator+=(const Point_006c2950& o)
    {
        x += o.x;
        y += o.y;
        return *this;
    }
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x0069ad50]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);
};
// src: GUESS (confidence: low)
struct Part_006c2950
{
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void HandleEvent1C(int iEvent, const Point_006c2950& kPoint, const float& fScale, int iArg4, int iArg5);
    char m_ac04[0x5c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextureBarControl
{
public:
    // src: GUESS (confidence: low) [0x006c2950]
    void PassEvent1C_006c2950(int iEvent, const Point_006c2950* pPoint, const float* pfScale, int iArg4, int iArg5);
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Point_006c2950 m_kOffset;        // src: GUESS (confidence: low), +0x28
    char m_ac030[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;          // src: GUESS (confidence: low), +0x40
    float m_fAlpha;                  // src: GUESS (confidence: low), +0x44
    char m_ac048[0x44];  // src: GUESS (confidence: low)
    Part_006c2950 m_kBar;            // src: GUESS (confidence: low), +0x8c
    Part_006c2950 m_kShadow;         // src: GUESS (confidence: low), +0xec
    char m_ac14c[8];  // src: GUESS (confidence: low)
    Point_006c2950 m_kBarOffset;     // src: GUESS (confidence: low), +0x154
    Point_006c2950 m_kShadowOffset;  // src: GUESS (confidence: low), +0x15c
};
// A copy of a part's place.
// src: GUESS (confidence: low)
__forceinline Point_006c2950 GetPlace_006c2950(const Point_006c2950& kPlace)
{
    return kPlace;
}

void TextureBarControl::PassEvent1C_006c2950(int iEvent, const Point_006c2950* pPoint, const float* pfScale, int iArg4,
    int iArg5)
{
    const Point_006c2950 kPoint = *pPoint + m_kOffset;
    if (m_uiFlags & 0x400000)
        m_kShadow.HandleEvent1C(iEvent, kPoint + GetPlace_006c2950(m_kShadowOffset), m_fAlpha * *pfScale, iArg4, iArg5);
    m_kBar.HandleEvent1C(iEvent, kPoint + GetPlace_006c2950(m_kBarOffset), m_fAlpha * *pfScale, iArg4, iArg5);
    ((Control_0069ad50*)this)->PassEvent1C(iEvent, (const Point2_0069ad50*)pPoint, pfScale, iArg4, iArg5);
}
