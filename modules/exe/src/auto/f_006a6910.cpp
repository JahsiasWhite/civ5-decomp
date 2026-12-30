// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes what the shader needs to draw the nine slices of a meter.
// src: GUESS (confidence: low)
struct Vec2_006a6910
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6910() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6910(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6910(const Vec2_006a6910& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6910 operator+(Vec2_006a6910 k) const { k.x += x; k.y += y; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6910 operator-() const { return Vec2_006a6910(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_006a6910& operator*=(const Vec2_006a6910& k) { x *= k.x; y *= k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_006a6910
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_006a6910() {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const Vec2_006a6910& a, const Vec2_006a6910& b) { Set(a.x, a.y, b.x, b.y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_006a6910
{
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// What the grid shader wants to know.
// src: GUESS (confidence: low)
struct Constants_006a6910
{
    Vec4_006a6910 m_akPos[9];  // src: GUESS (confidence: low)
    Vec4_006a6910 m_akUV[9];  // src: GUESS (confidence: low)
    Color_006a6910 m_kColor;  // src: GUESS (confidence: low)
    float m_af130[3];  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
    float m_fDepth;  // src: GUESS (confidence: low)
    float m_f144;  // src: GUESS (confidence: low)
    float m_af148[2];  // src: GUESS (confidence: low)
    Vec4_006a6910 m_kRect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CmdBuf_008cfdc0;
// src: GUESS (confidence: low) [0x007e1510]
int __stdcall AllocScratch160_007e1510(CmdBuf_008cfdc0* pBuf);
// src: GUESS (confidence: low)
class ConstantsUser_006a6910
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
    // src: GUESS (confidence: low) [0x007e1510]
    int Lock(CmdBuf_008cfdc0* pBuf);
};
// src: GUESS (confidence: low)
class TextureRef_00580e70
{
public:
    int m_ai00[5];  // src: GUESS (confidence: low)
    ConstantsUser_006a6910* m_pkConstants;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5e040]
extern TextureRef_00580e70* g_pTexture_02c5e040;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    int m_ai000[0x1bc];  // src: GUESS (confidence: low)
    CmdBuf_008cfdc0* m_pkQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_006a8390
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Meter_006a8390
{
public:
    // src: GUESS (confidence: low) [0x006a6910]
    void SetCorners(const Point2_0069b1b0* pkPoint, const float* pfScale, const float* pfDepth, int iArg5,
                    const Vec4_006a8390* pkColor);
private:
    int m_ai00[10];  // src: GUESS (confidence: low)
    Vec2_006a6910 m_kPos;  // src: GUESS (confidence: low)
    int m_ai30[5];  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
    int m_ai48[18];  // src: GUESS (confidence: low)
    Color_006a6910 m_kColor;  // src: GUESS (confidence: low)
    int m_aiA0[8];  // src: GUESS (confidence: low)
    Vec2_006a6910 m_kTexOffset;  // src: GUESS (confidence: low)
    Vec2_006a6910 m_akPos[9];  // src: GUESS (confidence: low)
    Vec2_006a6910 m_akSize[9];  // src: GUESS (confidence: low)
    Vec2_006a6910 m_akTexStart[9];  // src: GUESS (confidence: low)
    Vec2_006a6910 m_akTexEnd[9];  // src: GUESS (confidence: low)
    Vec2_006a6910 m_akUVStart[9];  // src: GUESS (confidence: low)
    Vec2_006a6910 m_akUVSize[9];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006a6910]
void Meter_006a8390::SetCorners(const Point2_0069b1b0* pkPoint, const float* pfScale, const float* pfDepth, int iArg5,
                                const Vec4_006a8390* pkColor)
{
    const Vec2_006a6910& kPoint = *(const Vec2_006a6910*)pkPoint;
    float fAlpha = *pfScale * m_fAlpha;
    Constants_006a6910* pkData = (Constants_006a6910*)g_pTexture_02c5e040->m_pkConstants->Lock(g_pUI_004d3970->m_pkQueue);
    for (int i = 0; i < 9; ++i)
    {
        pkData->m_akPos[i].Set(m_akSize[i], (kPoint + m_kPos) + m_akPos[i]);
        pkData->m_akUV[i].Set(m_akUVSize[i].x, m_akUVSize[i].y, m_akUVStart[i].x, m_akUVStart[i].y);
    }
    pkData->m_kColor = m_kColor;
    pkData->m_fAlpha = fAlpha;
    pkData->m_fDepth = *(const float*)iArg5;
    pkData->m_f144 = *pfDepth;
    pkData->m_kRect.Set(pkColor->m_fX, pkColor->m_fZ, pkColor->m_fY, pkColor->m_fW);
    g_pTexture_02c5e040->m_pkConstants->Unlock();
}
