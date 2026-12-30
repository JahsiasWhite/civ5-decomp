// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Finds the place on the ground that lies under a place on the screen of the strategic view.

// src: GUESS (confidence: low)
struct Vec2_005d6e60
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60(const Vec2_005d6e60& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const Vec2_005d6e60& k) { x += k.x; y += k.y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60 operator-() const
    {
        Vec2_005d6e60 r(*this);
        r.x = -r.x;
        r.y = -r.y;
        return r;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60 operator+(Vec2_005d6e60 k) const
    {
        k += *this;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60 operator*(float f) const
    {
        Vec2_005d6e60 k(*this);
        k.x *= f;
        k.y *= f;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60 operator/(float f) const
    {
        Vec2_005d6e60 k(*this);
        k.x *= (1.0f / f);
        k.y *= (1.0f / f);
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d6e60 operator*(Vec2_005d6e60 v) const
    {
        v.x *= x;
        v.y *= y;
        return v;
    }

    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_005d6e60
{
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_0051c970;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_0051c970;
// src: GUESS (confidence: low)
struct Vec2_006416a0;
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetHeight(const Vec2_006416a0* pkPlace);
};
// src: GUESS (confidence: low) [0x00c16574]
extern Ground_00637530* g_pkGround_00c16574;

// src: GUESS (confidence: low)
class View_005d6e60
{
public:
    // src: GUESS (confidence: low) [0x005d6e60]
    void GetPlace(const Vec2_005d6e60* pkScreen, Vec3_005d6e60* pkPlace);

private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    Vec2_005d6e60 m_kScale;  // src: GUESS (confidence: low)
    Vec2_005d6e60 m_kShift;  // src: GUESS (confidence: low)
    char m_ac18[0x11d4];  // src: GUESS (confidence: low)
    Vec2_005d6e60 m_kMiddle;  // src: GUESS (confidence: low), +0x11ec
    float m_fZoom;  // src: GUESS (confidence: low), +0x11f4
    char m_ac11f8[0x48];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low), +0x1240
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
};

void View_005d6e60::GetPlace(const Vec2_005d6e60* pkScreen, Vec3_005d6e60* pkPlace)
{
    Vec2_005d6e60 kPixel;
    kPixel.x = (pkScreen->x + 1.0f) * 0.5f;
    kPixel.x *= (float)g_uiWidth_0051c970;
    kPixel.y = (pkScreen->y - 1.0f) * -0.5f;
    kPixel.y *= (float)g_uiHeight_0051c970;
    const Vec2_005d6e60 kSize((float)m_uiWidth, (float)m_uiHeight);
    const Vec2_005d6e60 kMap = m_kMiddle + (kPixel + -(kSize * 0.5f)) / m_fZoom;
    const Vec2_005d6e60 kAt = kMap * m_kScale + m_kShift;
    pkPlace->x = kAt.x;
    pkPlace->y = kAt.y;
    pkPlace->z = g_pkGround_00c16574->GetHeight((const Vec2_006416a0*)&kAt);
}
