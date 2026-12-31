// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives the corners of the part of the map that the view shows at some place and zoom, in the coordinates of the map's grid.

// src: GUESS (confidence: low)
struct Vec2_005d65b0
{
    // src: GUESS (confidence: low)
    Vec2_005d65b0() {}
    // src: GUESS (confidence: low)
    Vec2_005d65b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vec2_005d65b0(const Vec2_005d65b0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0 operator*(const Vec2_005d65b0& k) const { return Vec2_005d65b0(x * k.x, y * k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0 operator+(const Vec2_005d65b0& k) const { return Vec2_005d65b0(x + k.x, y + k.y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00454a90;
// src: GUESS (confidence: low)
class View2D_005d65b0
{
public:
    // src: GUESS (confidence: low) [0x00454a90]
    void GetCorners(const Place_00454a90& kPlace, Vec2_005d65b0& kFirst, Vec2_005d65b0& kSecond) const;
    int m_i00;  // src: GUESS (confidence: low)
};
// Turns a position of the world into one of the grid.
// src: GUESS (confidence: low)
struct Transform_005d7050
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005d65b0 Apply(const Vec2_005d65b0& k) const
    {
        return k * m_kScale + Vec2_005d65b0(m_kOffset);
    }
    Vec2_005d65b0 m_kScale;  // src: GUESS (confidence: low)
    Vec2_005d65b0 m_kOffset;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapView_005d7050
{
public:
    // src: GUESS (confidence: low) [0x005d7050]
    void GetGridCorners(const Place_00454a90& kPlace, Vec2_005d65b0& kFirst, Vec2_005d65b0& kSecond) const;

private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    Transform_005d7050 m_kToGrid;  // +0x08, src: GUESS (confidence: low)
    char m_ac18[0x11d8 - 0x18];  // src: GUESS (confidence: low)
    View2D_005d65b0 m_kView;  // +0x11d8, src: GUESS (confidence: low)
};

void MapView_005d7050::GetGridCorners(const Place_00454a90& kPlace, Vec2_005d65b0& kFirst, Vec2_005d65b0& kSecond) const
{
    Vec2_005d65b0 kWorldFirst;
    Vec2_005d65b0 kWorldSecond;
    m_kView.GetCorners(kPlace, kWorldFirst, kWorldSecond);
    kFirst = m_kToGrid.Apply(kWorldFirst);
    kSecond = m_kToGrid.Apply(kWorldSecond);
}
