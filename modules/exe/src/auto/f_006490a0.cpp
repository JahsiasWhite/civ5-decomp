// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells whether a unit can go straight to the place it is meant for: a place of its own side, or where another unit stands.
#include <math.h>

// src: GUESS (confidence: low)
class SlotRecord_006485b0
{
public:
    // src: GUESS (confidence: low) [0x006485b0]
    SlotRecord_006485b0();

    unsigned int m_uiId;  // src: GUESS (confidence: low)
    float m_fWeight;  // src: GUESS (confidence: low)
    int m_aiSlots[32];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layers_00520230;
// src: GUESS (confidence: low)
struct Vec2_00649410
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410(float fX, float fY) : y(fY), x(fX) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410(const Vec2_00649410& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410 operator-() const
    {
        Vec2_00649410 r(*this);
        r.x = -r.x;
        r.y = -r.y;
        return r;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const Vec2_00649410& k) { x += k.x; y += k.y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410 operator+(Vec2_00649410 k) const
    {
        k += *this;
        return k;
    }
    // src: GUESS (confidence: low)
    static __forceinline float Dot(Vec2_00649410 a, const Vec2_00649410& b) { a.x *= b.x; a.y *= b.y; return a.x + a.y; }
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const { return sqrtf(Dot(*this, *this)); }
    // src: GUESS (confidence: low)
    __forceinline void Normalise()
    {
        float fLength = GetLength();
        x *= (1.0f / fLength);
        y *= (1.0f / fLength);
    }

    float x, y;  // src: GUESS (confidence: low)
};
// The number of a place or a unit, and the number of its side with a flag for a place.
// src: GUESS (confidence: low)
struct PlaceId_006490a0
{
    // src: GUESS (confidence: low)
    __forceinline int GetSide() const { return m_sSide & 0xff; }
    // src: GUESS (confidence: low)
    __forceinline bool IsPlace() const { return m_sSide != -1 && (m_sSide & 0x100); }

    short m_sIndex;  // src: GUESS (confidence: low)
    short m_sSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_00649410
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    Vec2_00649410 m_kAt;      // src: GUESS (confidence: low), +0x10
    int m_ai18[17];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline const float* GetRadius() const { return m_pfRadius; }
    const float* m_pfRadius;  // src: GUESS (confidence: low), +0x5c
    int m_ai60[13];  // src: GUESS (confidence: low)
    PlaceId_006490a0 m_kPlace;   // src: GUESS (confidence: low), +0x94
    int m_ai98[48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layer_00649410
{
    // src: GUESS (confidence: low)
    __forceinline int GetLayer() const { return m_iLayer; }
    int m_ai00[21];  // src: GUESS (confidence: low)
    Unit_00649410 m_akUnits[32];  // src: GUESS (confidence: low), +0x54
    // src: GUESS (confidence: low)
    int m_ai2b54[(0x2b78 - 0x2b54) / 4];
    Vec2_00649410 m_kDirection;   // src: GUESS (confidence: low), +0x2b78
    int m_ai2b80[3];  // src: GUESS (confidence: low)
    Vec2_00649410 m_akPlaces[32];  // src: GUESS (confidence: low), +0x2b8c
    unsigned char m_aucUsed[32];   // src: GUESS (confidence: low), +0x2c8c
    int m_iPlaces;                 // src: GUESS (confidence: low), +0x2cac
    // src: GUESS (confidence: low)
    int m_ai2cb0[(0x2d38 - 0x2cb0) / 4];
    int m_iLayer;                  // src: GUESS (confidence: low), +0x2d38
    int m_ai2d3c[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Battle_00649410
{
    int m_ai000[0x270 / 4];  // src: GUESS (confidence: low)
    Layer_00649410 m_akLayers[68];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00648920]
bool FindInWay_00648920(Layers_00520230* pkLayers, const Unit_00649410* pkUnit, Vec2_00649410 kDirection, float fRadius,
                        float fSquare, int iFlags, unsigned int uiOnly, SlotRecord_006485b0* pkFound);

// src: GUESS (confidence: low) [0x006490a0]
bool IsWayFree_006490a0(Layers_00520230* pkLayers, const Layer_00649410* pkLayer, int iEntry, int iFlags, int* piResult)
{
    const Unit_00649410& kUnit = pkLayer->m_akUnits[iEntry];
    const Layer_00649410& kSide = ((const Battle_00649410*)pkLayers)->m_akLayers[kUnit.m_kPlace.GetSide()];
    const int iIndex = kUnit.m_kPlace.m_sIndex;
    int iOnly = -1;
    Vec2_00649410 kTo;
    if (kUnit.m_kPlace.IsPlace())
    {
        kTo = kSide.m_akPlaces[iIndex] + -kUnit.m_kAt;
    }
    else
    {
        iOnly = *(const int*)&kUnit.m_kPlace;
        const Unit_00649410& kOther = kSide.m_akUnits[iIndex];
        kTo = kOther.m_kAt + -kUnit.m_kAt;
    }
    const float fSquare = Vec2_00649410::Dot(kTo, kTo);
    kTo.Normalise();
    SlotRecord_006485b0 kFound;
    const float fReach = *kUnit.GetRadius();
    if (!FindInWay_00648920(pkLayers, &kUnit, kTo, fReach, fSquare, iFlags, iOnly, &kFound))
    {
        if (piResult)
            *piResult = 0;
        return false;
    }
    if (kFound.m_uiId != 0xffffffff)
    {
        const float fRadius = *kUnit.GetRadius() * 3.0f;
        if (kFound.m_fWeight > fRadius * fRadius)
        {
            if (piResult)
                *piResult = 1;
            return true;
        }
        if (piResult)
            *piResult = 2;
        return true;
    }
    if (piResult)
        *piResult = 2;
    return true;
}
