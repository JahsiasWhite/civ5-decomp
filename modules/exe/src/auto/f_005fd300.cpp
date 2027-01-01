// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Puts the buildings of one entry of the world on their corners: removes the old ones, looks up the new places, and adds
// each one turned towards the slope of the ground.
#include <math.h>
#include <xmmintrin.h>
// src: GUESS (confidence: low)
struct Vec2_005fd300
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd300() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd300(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd300(const Vec2_005fd300& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const
    {
        float fLength = x * x + y * y;
        _mm_store_ss(&fLength, _mm_sqrt_ss(_mm_load_ss(&fLength)));
        return fLength;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fd300 GetNormal() const
    {
        float fLength = GetLength();
        if (fLength == 0.0f)
            return Vec2_005fd300(0.0f, 0.0f);
        Vec2_005fd300 k(*this);
        k.x *= (1.0f / fLength);
        k.y *= (1.0f / fLength);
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
struct Point_005fd300
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slope_005fd300
{
    // src: GUESS (confidence: low)
    __forceinline Slope_005fd300& operator=(const Slope_005fd300& k) { x = k.x; y = k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CornerPlace_005fc360
{
    Point_005fd300 m_kPlace;  // src: GUESS (confidence: low)
    Slope_005fd300 m_kSlope;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexVector_005fd300
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_005fd300(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexCorner_005fc360
{
    // src: GUESS (confidence: low)
    __forceinline HexCorner_005fc360(const HexVector_005fd300& k, unsigned char uc) : m_kHex(k), m_ucCorner(uc) {}
    HexVector_005fd300 m_kHex;  // src: GUESS (confidence: low)
    unsigned char m_ucCorner;  // src: GUESS (confidence: low)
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
struct Cell_005fd300
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_005fd300 ToHex() const { return HexVector_005fd300(x, y); }
    short x;  // src: GUESS (confidence: low)
    short y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_005fd300
{
    Vec2_005fd300 m_kPlace;  // src: GUESS (confidence: low)
    Vec2_005fd300 m_kSlope;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_005fd300
{
    char m_ac000[0x24];  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    char m_ac028[0x568];  // src: GUESS (confidence: low)
    Place_005fd300 m_akPlaces[10];  // src: GUESS (confidence: low)
    unsigned int m_auiKeys[10];  // src: GUESS (confidence: low)
    Cell_005fd300 m_akCells[10];  // src: GUESS (confidence: low)
    unsigned char m_aucModels[10];  // src: GUESS (confidence: low)
    unsigned char m_aucCorners[10];  // src: GUESS (confidence: low)
    unsigned char m_ucNum;  // src: GUESS (confidence: low)
    char m_ac695[0x5b];  // src: GUESS (confidence: low)
    unsigned int m_uiCity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grids_005fc010
{
public:
    // src: GUESS (confidence: low) [0x005fc360]
    CornerPlace_005fc360 GetCornerPlace(const HexCorner_005fc360& kCorner) const;
    // src: GUESS (confidence: low) [0x005fd300]
    void PlaceModels(int iEntry);
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Ground_00637530* m_pkGround;  // src: GUESS (confidence: low)
    char m_ac02c[0x210];  // src: GUESS (confidence: low)
    Entry_005fd300* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005fd300]
void Grids_005fc010::PlaceModels(int iEntry)
{
    Entry_005fd300& kEntry = m_pData[iEntry];
    CornerPlace_005fc360* const pkPlaces = (CornerPlace_005fc360*)kEntry.m_akPlaces;
    for (unsigned int i = 0; i < kEntry.m_ucNum; ++i)
    {
        int uiKey = kEntry.m_auiKeys[i];
        g_kOwner_00b562f8.CloseItem(kEntry.m_uiCity, uiKey);
        const HexCorner_005fc360 kCorner(kEntry.m_akCells[i].ToHex(), kEntry.m_aucCorners[i]);
        pkPlaces[i] = GetCornerPlace(kCorner);
    }
    for (unsigned int i = 0; i < kEntry.m_ucNum; ++i)
    {
        Model_004e1140 kModel;
        kModel.m_iModel = kEntry.m_aucModels[i];
        kModel.m_uiKey = kEntry.m_auiKeys[i];
        kModel.m_iStyle = kEntry.m_iStyle;
        Vec2_005fd300 kSlope = kEntry.m_akPlaces[i].m_kSlope.GetNormal();
        kModel.m_fAngle = (float)atan2(kSlope.y, kSlope.x);
        kModel.m_fX = kEntry.m_akPlaces[i].m_kPlace.x;
        kModel.m_fY = kEntry.m_akPlaces[i].m_kPlace.y;
        kModel.m_fZ = m_pkGround->GetHeight((const Vec2_006416a0*)&kEntry.m_akPlaces[i].m_kPlace);
        g_kOwner_00b562f8.AddModel(kEntry.m_uiCity, kModel);
    }
}
