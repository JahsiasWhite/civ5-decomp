// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Puts the models of one entry of the world in the grid of its hex: sets the bounds of the grid, removes the old models,
// looks up the new places, and adds each one turned towards the slope of the ground.
#include <math.h>
#include <xmmintrin.h>
// src: GUESS (confidence: low)
struct Vec2_005fd500
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd500() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd500(float fX, float fY) : y(fY), x(fX) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd500(const Vec2_005fd500& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const
    {
        float fLength = x * x + y * y;
        _mm_store_ss(&fLength, _mm_sqrt_ss(_mm_load_ss(&fLength)));
        return fLength;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd500 GetNormal() const
    {
        const float fLength = GetLength();
        if (fLength == 0.0f)
            return Vec2_005fd500(0.0f, 0.0f);
        Vec2_005fd500 k(*this);
        const float fInverse = 1.0f / fLength;
        k.x *= fInverse;
        k.y *= fInverse;
        return k;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_006416a0;
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetHeight(const Vec2_006416a0* pkPlace);
};
// src: GUESS (confidence: low)
struct Point_005fd500
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slope_005fd500
{
    // src: GUESS (confidence: low)
    __forceinline Slope_005fd500& operator=(const Slope_005fd500& k) { x = k.x; y = k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CornerPlace_005fc360
{
    Point_005fd500 m_kPlace;  // src: GUESS (confidence: low)
    Slope_005fd500 m_kSlope;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_005fd500
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005fd500(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005fd500(const Hex_005fd500& k) : y(k.y), x(k.x) { z = k.z; }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_004e1140
{
    // src: GUESS (confidence: low)
    __forceinline Model_004e1140() { m_fX = 0.0f; m_fY = 0.0f; m_fZ = 0.0f; m_fScale = 1.0f; }
    unsigned int m_uiKey;  // src: GUESS (confidence: low)
    int m_iModel;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004e0910
{
public:
    // src: GUESS (confidence: low) [0x004e0910]
    void CloseItem(const unsigned int& uiCity, const unsigned int& uiKey);
    // src: GUESS (confidence: low) [0x004e1140]
    void AddModel(const unsigned int& uiCity, const Model_004e1140& kModel);
};
extern Owner_004e0910 g_kOwner_00b562f8;  // src: GUESS (confidence: low) [0x00b562f8]
// src: GUESS (confidence: low)
struct Cell_005fd500
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005fd500 ToHex() const { return Hex_005fd500(x, y); }
    short x;  // src: GUESS (confidence: low)
    short y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_005fd500
{
    Vec2_005fd500 m_kPlace;  // src: GUESS (confidence: low)
    Vec2_005fd500 m_kSlope;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_005fd500
{
    char m_ac000[0x24];  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Cell_005fd500 m_kCell;  // src: GUESS (confidence: low)
    char m_ac030[0x668];  // src: GUESS (confidence: low)
    Place_005fd500 m_akPlaces[4];  // src: GUESS (confidence: low)
    unsigned int m_auiKeys[4];  // src: GUESS (confidence: low)
    unsigned char m_aucModels[8];  // src: GUESS (confidence: low)
    unsigned int m_uiCity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point2_005fd500
{
    // src: GUESS (confidence: low)
    __forceinline Point2_005fd500() {}
    // src: GUESS (confidence: low)
    __forceinline Point2_005fd500(float fX, const float& fY) : x(fX) { y = fY; }
    // src: GUESS (confidence: low)
    __forceinline Point2_005fd500 operator/(Point2_005fd500 k) const { Point2_005fd500 r; r.x = x / k.x; r.y = y / k.y; return r; }
    // src: GUESS (confidence: low)
    __forceinline Point2_005fd500 operator-() const { Point2_005fd500 r; r.x = -x; r.y = -y; return r; }
    // src: GUESS (confidence: low)
    __forceinline Point2_005fd500 operator+(Point2_005fd500 k) const { Point2_005fd500 r; r.x = x + k.x; r.y = y + k.y; return r; }
    // src: GUESS (confidence: low)
    __forceinline Point2_005fd500 operator-(Point2_005fd500 k) const { return *this + (-k); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_005fd500
{
    // src: GUESS (confidence: low)
    Rect_005fd500(const Rect_005fd500& kOther);
    Point2_005fd500 m_kMin;  // src: GUESS (confidence: low)
    Point2_005fd500 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005fba00]
Rect_005fd500 GetBounds_005fba00(Hex_005fd500 kHex);
// src: GUESS (confidence: low)
struct Grid_005f9460
{
    // src: GUESS (confidence: low)
    __forceinline void SetBounds(Rect_005fd500 k)
    {
        m_kBounds = k;
        const Point2_005fd500 kSize = k.m_kMax - k.m_kMin;
        m_kScale = Point2_005fd500((float)(m_iWidth - 1), (float)(m_iHeight - 1)) / kSize;
    }
    unsigned short m_ausCells[0x1000];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    Rect_005fd500 m_kBounds;  // src: GUESS (confidence: low)
    Point2_005fd500 m_kScale;  // src: GUESS (confidence: low)
};
extern Grid_005f9460* g_pkGrids_00a2ed64;  // src: GUESS (confidence: low) [0x00a2ed64]
// src: GUESS (confidence: low)
class Grids_005fc010
{
public:
    // src: GUESS (confidence: low) [0x005fc4e0]
    CornerPlace_005fc360 GetModelPlace(Hex_005fd500 kHex, int iModel, const Grid_005f9460* pkGrid) const;
    // src: GUESS (confidence: low) [0x005fd500]
    void PlaceGridModels(int iEntry);
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Ground_00637530* m_pkGround;  // src: GUESS (confidence: low)
    char m_ac02c[0x210];  // src: GUESS (confidence: low)
    Entry_005fd500* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005fd500]
void Grids_005fc010::PlaceGridModels(int iEntry)
{
    Entry_005fd500& kEntry = m_pData[iEntry];
    Grid_005f9460& kGrid = g_pkGrids_00a2ed64[kEntry.m_uiSize < 7 ? 0 : 1];
    kGrid.SetBounds(GetBounds_005fba00(Hex_005fd500(kEntry.m_kCell.x, kEntry.m_kCell.y)));
    CornerPlace_005fc360* const pkPlaces = (CornerPlace_005fc360*)kEntry.m_akPlaces;
    for (unsigned int i = 0; i < 4; ++i)
    {
        if (kEntry.m_auiKeys[i] == 0xffffffff)
            continue;
        int uiKey = kEntry.m_auiKeys[i];
        g_kOwner_00b562f8.CloseItem(kEntry.m_uiCity, uiKey);
        pkPlaces[i] = GetModelPlace(Hex_005fd500(kEntry.m_kCell.x, kEntry.m_kCell.y), i, &kGrid);
    }
    for (unsigned int i = 0; i < 4; ++i)
    {
        if (kEntry.m_auiKeys[i] == 0xffffffff)
            continue;
        Model_004e1140 kModel;
        kModel.m_iModel = kEntry.m_aucModels[i];
        kModel.m_uiKey = kEntry.m_auiKeys[i];
        kModel.m_iStyle = kEntry.m_iStyle;
        Vec2_005fd500 kSlope = kEntry.m_akPlaces[i].m_kSlope.GetNormal();
        kModel.m_fAngle = (float)atan2(kSlope.y, kSlope.x);
        kModel.m_fX = kEntry.m_akPlaces[i].m_kPlace.x;
        kModel.m_fY = kEntry.m_akPlaces[i].m_kPlace.y;
        kModel.m_fZ = m_pkGround->GetHeight((const Vec2_006416a0*)&kEntry.m_akPlaces[i].m_kPlace);
        g_kOwner_00b562f8.AddModel(kEntry.m_uiCity, kModel);
    }
}
