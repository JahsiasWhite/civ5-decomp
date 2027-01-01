// c5d-review: The viewport center uses an 8-byte aligned local and the same named half as GetCorners.
// src: GUESS (confidence: low)
struct Half_00454a90
{
    float m_f;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a07900]
static const Half_00454a90 s_kHalf_00a07900 = { 0.5f };

// src: GUESS (confidence: low)
struct Vec2_005d65b0
{
    float x;  // src: GUESS (confidence: high)
    float y;  // src: GUESS (confidence: high)

    // src: GUESS (confidence: low)
    Vec2_005d65b0() {}
    // src: GUESS (confidence: low)
    Vec2_005d65b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vec2_005d65b0(const Vec2_005d65b0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    Vec2_005d65b0 operator-() const
    {
        Vec2_005d65b0 r(*this);
        r.x = -r.x;
        r.y = -r.y;
        return r;
    }
    // src: GUESS (confidence: low)
    Vec2_005d65b0 operator+(const Vec2_005d65b0& k) const { return Vec2_005d65b0(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    Vec2_005d65b0 operator*(float f) const { return Vec2_005d65b0(x * f, y * f); }
};

// src: GUESS (confidence: low)
struct Place_00454a90
{
    Vec2_005d65b0 m_kPosition;  // src: GUESS (confidence: low)
    float m_fZoom;              // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class View2D_005d65b0
{
public:
    // src: GUESS (confidence: medium) [0x0044ce60]
    void WorldToScreen(const Place_00454a90& kPlace, const Vec2_005d65b0& kWorld, Vec2_005d65b0& kScreen) const;

private:
    int m_aiPad[5];           // src: GUESS (confidence: low)
    Vec2_005d65b0 m_kOrigin;  // src: GUESS (confidence: low)
    float m_fZoom;            // src: GUESS (confidence: low)
    int m_aiPad20[18];        // src: GUESS (confidence: low)
    unsigned int m_uiWidth;   // src: GUESS (confidence: high)
    unsigned int m_uiHeight;  // src: GUESS (confidence: high)
};

void View2D_005d65b0::WorldToScreen(const Place_00454a90& kPlace, const Vec2_005d65b0& kWorld, Vec2_005d65b0& kScreen) const
{
    __declspec(align(8)) Vec2_005d65b0 kCenter((float)m_uiWidth, (float)m_uiHeight);
    kCenter.x *= s_kHalf_00a07900.m_f;
    kCenter.y *= s_kHalf_00a07900.m_f;
    const Vec2_005d65b0 kOffset = (kWorld + -kPlace.m_kPosition) * kPlace.m_fZoom;
    kCenter.x += kOffset.x;
    kCenter.y += kOffset.y;
    kScreen = kCenter;
}
