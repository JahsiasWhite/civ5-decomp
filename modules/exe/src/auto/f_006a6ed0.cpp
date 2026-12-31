// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes what the shader needs to draw the nine slices of a grid.
// src: GUESS (confidence: low)
struct Vec2_006a6ed0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6ed0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6ed0(const Vec2_006a6ed0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6ed0 operator+(Vec2_006a6ed0 k) const { k.x += x; k.y += y; return k; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_006a6ed0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_006a6ed0() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const Vec2_006a6ed0& a, Vec2_006a6ed0 b) { Set(a.x, a.y, b.x, b.y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_006a6ed0
{
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// What the grid shader wants to know.
// src: GUESS (confidence: low)
struct Constants_006a6ed0
{
    Vec4_006a6ed0 m_akPos[9];  // src: GUESS (confidence: low)
    Vec4_006a6ed0 m_akUV[9];  // src: GUESS (confidence: low)
    Color_006a6ed0 m_kColor;  // src: GUESS (confidence: low)
    float m_af130[3];  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
    float m_fDepth;  // src: GUESS (confidence: low)
    float m_f144;  // src: GUESS (confidence: low)
    float m_af148[2];  // src: GUESS (confidence: low)
    Vec4_006a6ed0 m_kRect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_006a6ed0
{
public:
    // src: GUESS (confidence: low) [0x00688820]
    void* AllocConstants(int iBytes);
};
// src: GUESS (confidence: low)
struct Point2_006a6ed0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_006a6ed0
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_006a6ed0
{
public:
    // src: GUESS (confidence: low) [0x006a6ed0]
    void DrawBack(Renderer_006a6ed0* pkRenderer, const Point2_006a6ed0* pkPoint, const float* pfScale, const float* pfA,
                  const float* pfDepth, const Rect_006a6ed0* pkColor);
private:
    int m_ai00[10];  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_kPos;  // src: GUESS (confidence: low)
    int m_ai30[5];  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
    int m_ai48[18];  // src: GUESS (confidence: low)
    Color_006a6ed0 m_kColor;  // src: GUESS (confidence: low)
    int m_aiA0[8];  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_kTexOffset;  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_akPos[9];  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_akSize[9];  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_akTexStart[9];  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_akTexEnd[9];  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_akUVStart[9];  // src: GUESS (confidence: low)
    Vec2_006a6ed0 m_akUVSize[9];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006a6ed0]
void Grid_006a6ed0::DrawBack(Renderer_006a6ed0* pkRenderer, const Point2_006a6ed0* pkPoint, const float* pfScale, const float* pfA,
                  const float* pfDepth, const Rect_006a6ed0* pkColor)
{
    const Vec2_006a6ed0& kPoint = *(const Vec2_006a6ed0*)pkPoint;
    float fAlpha = *pfScale * m_fAlpha;
    Constants_006a6ed0* pkData = (Constants_006a6ed0*)pkRenderer->AllocConstants(sizeof(Constants_006a6ed0));
    for (int i = 0; i < 9; ++i)
    {
        pkData->m_akPos[i].Set(m_akSize[i], (kPoint + m_kPos) + m_akPos[i]);
        pkData->m_akUV[i].Set(m_akUVSize[i].x, m_akUVSize[i].y, m_akUVStart[i].x, m_akUVStart[i].y);
    }
    pkData->m_kColor = m_kColor;
    pkData->m_fAlpha = fAlpha;
    pkData->m_fDepth = *pfDepth;
    pkData->m_f144 = *pfA;
    pkData->m_kRect.Set(pkColor->m_fX, pkColor->m_fZ, pkColor->m_fY, pkColor->m_fW);
}
