// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The name that a city's ground has in the paths of its models: that of the plot's feature, or else that of its terrain.
#include <xmmintrin.h>
// src: GUESS (confidence: low)
__forceinline int ToInt_00625f80(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }
// src: LIB
struct D3DXVECTOR4
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: LIB
struct D3DXMATRIX
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" {
// src: LIB [0x0080e742]
D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
}
// src: GUESS (confidence: low) [0x00c165a0]
extern D3DXMATRIX g_kScreenMatrix_0050d010;
// src: GUESS (confidence: low)
struct Vector4_00625f80 : public D3DXVECTOR4
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_00625f80() { x = 0.0f; y = 0.0f; z = 0.0f; w = 1.0f; }
    // src: GUESS (confidence: low)
    __forceinline Vector4_00625f80(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
};
// src: GUESS (confidence: low)
struct Vector2_00625f80
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_00625f80 operator+(const Vector2_00625f80& k) const { return Vector2_00625f80(x + k.x,
            y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00625f80 operator/(const Vector2_00625f80& k) const { return Vector2_00625f80(x / k.x,
            y / k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00625f80() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_00625f80(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_00625f80(const Vector2_00625f80& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPoint_004c0200
{
    // src: GUESS (confidence: low)
    __forceinline HexPoint_004c0200() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004c0200]
HexPoint_004c0200* RoundHexes_004c0200(HexPoint_004c0200* pkOut, const HexPoint_004c0200* pkIn, unsigned int uiCount);
// src: GUESS (confidence: low)
class ScreenMapper_00625f80
{
public:
    // src: GUESS (confidence: low)
    __forceinline Vector4_00625f80 Map(const Vector2_00625f80& kPos) const
    {
        Vector2_00625f80 kScale(m_fScaleX, m_fScaleY);
        Vector2_00625f80 kOffset(m_fOffsetX, m_fOffsetY);
        const Vector2_00625f80 kPlace = (kPos + kOffset) / kScale;
        Vector4_00625f80 kIn(kPlace.x, kPlace.y, 0.0f, 1.0f);
        Vector4_00625f80 kOut;
        D3DXVec4Transform(&kOut, &kIn, &g_kScreenMatrix_0050d010);
        return kOut;
    }
    char m_ac00[0xa8];  // src: GUESS (confidence: low)
    float m_fScaleX;  // src: GUESS (confidence: low)
    float m_fScaleY;  // src: GUESS (confidence: low)
    int m_ib0;  // src: GUESS (confidence: low)
    float m_fOffsetX;  // src: GUESS (confidence: low)
    float m_fOffsetY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern ScreenMapper_00625f80* g_pkMapper_00c16574;
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kMap_00c166e0;
// A kind of plot feature.
// src: GUESS (confidence: low)
class Feature_00625f80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;  // +0x04
    // src: GUESS (confidence: low)
    virtual void __stdcall V08() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V18() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V20() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V24() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V28() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtName() = 0;  // +0x30
};
// A kind of terrain.
// src: GUESS (confidence: low)
class Terrain_00625f80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;  // +0x04
    // src: GUESS (confidence: low)
    virtual void __stdcall V08() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V18() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtName() = 0;  // +0x1c
};
// A plot of the game's map.
// src: GUESS (confidence: low)
class Plot_00625f80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;  // +0x04
    // src: GUESS (confidence: low)
    virtual void __stdcall V08() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V18() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V20() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V24() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V28() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V30() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V34() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V38() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V3c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V40() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V44() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V48() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V4c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V50() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V54() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V58() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V5c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V60() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V64() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V68() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V6c() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTerrain() = 0;  // +0x70
    // src: GUESS (confidence: low)
    virtual int __stdcall GetFeature() = 0;  // +0x74
};
// The game's map.
// src: GUESS (confidence: low)
class Map_00625f80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;  // +0x04
    // src: GUESS (confidence: low)
    virtual void __stdcall V08() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V18() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V20() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V24() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V28() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V30() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V34() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V38() = 0;
    // src: GUESS (confidence: low)
    virtual Plot_00625f80* __stdcall GetPlot(int iX, int iY) = 0;  // +0x3c
};
// The game's rules.
// src: GUESS (confidence: low)
class Rules_00625f80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;  // +0x04
    // src: GUESS (confidence: low)
    virtual void __stdcall V08() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V18() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V20() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V24() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V28() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V30() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V34() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V38() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V3c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V40() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V44() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V48() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V4c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V50() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V54() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V58() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V5c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V60() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V64() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V68() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V6c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V70() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V74() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V78() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V7c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V80() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V84() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V88() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V8c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V90() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V94() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V98() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall V9c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Va0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Va4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Va8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vb8() = 0;
    // src: GUESS (confidence: low)
    virtual Feature_00625f80* __stdcall GetFeature(int iFeature) = 0;  // +0xbc
    // src: GUESS (confidence: low)
    virtual void __stdcall Vc0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vc4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vc8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vcc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vd0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vd4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vd8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vdc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Ve0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Ve4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Ve8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vf0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Vf4() = 0;
    // src: GUESS (confidence: low)
    virtual Terrain_00625f80* __stdcall GetTerrain(int iTerrain) = 0;  // +0xf8
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    __forceinline ~OwnedUnkHandle_0066a390()
    {
        if (m_pkRules)
            m_pkRules->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Rules_00625f80* operator->() const { return m_pkRules; }
    Rules_00625f80* m_pkRules;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    // src: GUESS (confidence: low)
    __forceinline ~OwnedHandle_005d1de0()
    {
        if (m_pkMap)
            m_pkMap->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_00625f80* Detach()
    {
        Map_00625f80* pkMap = m_pkMap;
        m_pkMap = 0;
        return pkMap;
    }
    Map_00625f80* m_pkMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low)
class Effects_006265e0
{
private:
    // src: GUESS (confidence: low) [0x00625f80]
    const char* GetCityName(const float* pfPlace);
};
// src: GUESS (confidence: low)
struct Coord_00625f80
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// The hex nearest to a point between hexes.
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 Round_00625f80(const Vector4_00625f80& kAt)
{
    HexPoint_004c0200 kPoint;
    RoundHexes_004c0200(&kPoint, (const HexPoint_004c0200*)&kAt, 1);
    const int iX = ToInt_00625f80(kPoint.x);
    const int iY = ToInt_00625f80(kPoint.y);
    const int iZ = ToInt_00625f80(kPoint.z);
    return HexVector_004c0190(iX, iY, iZ);
}
// The hex that a place in the world lies on.
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 GetHex_00625f80(const Vector2_00625f80& kPos)
{
    return Round_00625f80(g_pkMapper_00c16574->Map(kPos));
}
// Its column and row on the map.
// src: GUESS (confidence: low)
__forceinline Coord_00625f80 ToCoord_00625f80(HexVector_004c0190 kHex)
{
    const HexVector_004c0190 kCell = g_kMap_00c166e0.Transform(kHex);
    Coord_00625f80 kPlot;
    kPlot.x = kCell.x + (kCell.y >> 1);
    kPlot.y = kCell.y;
    return kPlot;
}
const char* Effects_006265e0::GetCityName(const float* pfPlace)
{
    const Vector4_00625f80 kAt = g_pkMapper_00c16574->Map(*(const Vector2_00625f80*)pfPlace);
    const HexVector_004c0190 kHex = Round_00625f80(kAt);
    const Coord_00625f80 kPlot = ToCoord_00625f80(kHex);
    const char* szName = 0;
    Map_00625f80* pkMap = CreateHandle_005d1de0().Detach();
    Plot_00625f80* pkPlot = pkMap->GetPlot(kPlot.x, kPlot.y);
    if (pkPlot)
    {
        const int iFeature = pkPlot->GetFeature();
        if (iFeature != -1)
        {
            Feature_00625f80* pkFeature = MakeHandle_0066a390()->GetFeature(iFeature);
            szName = pkFeature->GetArtName();
            pkFeature->Release();
        }
        if (!szName || !*szName)
        {
            const int iTerrain = pkPlot->GetTerrain();
            if (iTerrain != -1)
            {
                Terrain_00625f80* pkTerrain = MakeHandle_0066a390()->GetTerrain(iTerrain);
                szName = pkTerrain->GetArtName();
                pkTerrain->Release();
            }
        }
    }
    if (!szName || !*szName)
        szName = "DIRT";
    if (pkPlot)
        pkPlot->Release();
    pkMap->Release();
    return szName;
}
