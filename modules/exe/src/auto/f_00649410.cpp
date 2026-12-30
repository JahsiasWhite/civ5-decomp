// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the nearest free place around a unit's enemies that the unit can reach. If something stands in each way, it takes
// the way with the thing that is farthest off.
// c5d-review: noalias on the constructor of SlotRecord keeps the unit and the number of the place in their registers.
#include <math.h>

// src: GUESS (confidence: low)
struct PackedId_00648510
{
    // src: GUESS (confidence: low)
    explicit PackedId_00648510(unsigned int uiId) : m_uiId(uiId) {}

    unsigned int m_uiId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SlotRecord_006485b0
{
public:
    // src: GUESS (confidence: low) [0x006485b0]
    __declspec(noalias) SlotRecord_006485b0();

    unsigned int m_uiId;  // src: GUESS (confidence: low)
    float m_fWeight;  // src: GUESS (confidence: low)
    int m_aiSlots[32];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_00648510;
// src: GUESS (confidence: low)
struct Layer_00520230;
// src: GUESS (confidence: low)
class Layers_00520230
{
public:
    // src: GUESS (confidence: low) [0x00636ba0]
    Layer_00520230* GetOpponentLayer(int iLayer);
};
// src: GUESS (confidence: low)
struct Vec2_00649410
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00649410(const Vec2_00649410& k) : x(k.x), y(k.y) {}

    // src: GUESS (confidence: low)
    void Normalize();
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline float Dot_00649410(Vec2_00649410 a, Vec2_00649410 b) { a.x *= b.x; a.y *= b.y; return a.x + a.y; }

// src: GUESS (confidence: low)
__forceinline void Vec2_00649410::Normalize() { const float& fRoot = sqrtf(Dot_00649410(*this,
        *this)); float f = 1.0f / fRoot; x *= f; f *= y; y = f; }
// src: GUESS (confidence: low)
__forceinline float GetSquare_00649410(Vec2_00649410 k) { k.x *= k.x; k.y *= k.y; return k.x + k.y; }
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
    unsigned int m_uiPlace;   // src: GUESS (confidence: low), +0x94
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

// src: GUESS (confidence: low) [0x00649410]
PackedId_00648510 FindWeighted_00649410(Layers_00520230* pkLayers, const Slot_00648510* pSlot, int iEntry, int iFlags,
                                        int iResult)
{
    int* piResult = (int*)iResult;
    const Layer_00649410* pkLayer = (const Layer_00649410*)pSlot;
    PackedId_00648510 kBest(0xffffffff);
    SlotRecord_006485b0 kBlocked;
    kBlocked.m_fWeight = 0.0f;
    const Layer_00649410* pkOther = (const Layer_00649410*)pkLayers->GetOpponentLayer(pkLayer->GetLayer());
    const Unit_00649410& kUnit = pkLayer->m_akUnits[iEntry];
    const int iLayer = pkLayer->m_iLayer;
    const Layer_00649410& kHere = ((const Battle_00649410*)pkLayers)->m_akLayers[iLayer];
    float fBestSquare = 1.0e10f;
    float fBestDot = 1.0e10f;
    for (int i = 0; i < kHere.m_iPlaces; ++i)
    {
        const unsigned int uiId = ((iLayer + 0x100) << 16) | i;
        if (uiId != kUnit.m_uiPlace && (kHere.m_aucUsed[i] & (1 << iLayer)))
            continue;
        Vec2_00649410 kFrom(kUnit.m_kAt);
        kFrom.x = -kFrom.x;
        kFrom.y = -kFrom.y;
        Vec2_00649410 kTo;
        const Vec2_00649410& kPlace = kHere.m_akPlaces[i];
        kTo.x = kPlace.x + kFrom.x;
        kTo.y = kPlace.y + kFrom.y;
        const float fSquare = GetSquare_00649410(kTo);
        if (!(fBestSquare >= fSquare))
            continue;
        Vec2_00649410 kUp(kTo);
        kUp.Normalize();
        const Vec2_00649410 kAhead(pkOther->m_kDirection);
        const float fDot = Dot_00649410(kUp, kAhead);
        if ((iFlags & 4) && !(fDot < 0.0f && fBestDot >= fDot))
            continue;
        SlotRecord_006485b0 kFound;
        const float fRadius = *kUnit.GetRadius();
        if (!FindInWay_00648920(pkLayers, &kUnit, kUp, fRadius, fSquare, iFlags, 0xffffffff, &kFound))
        {
            fBestSquare = fSquare;
            kBest.m_uiId = uiId;
            fBestDot = fDot;
        }
        else if (kBlocked.m_uiId == 0xffffffff || kFound.m_fWeight > kBlocked.m_fWeight)
        {
            kBlocked.m_fWeight = kFound.m_fWeight;
            kBlocked.m_uiId = uiId;
        }
    }
    if (kBest.m_uiId == 0xffffffff)
    {
        if (kBlocked.m_uiId != 0xffffffff)
        {
            const float fRad = *kUnit.m_pfRadius;
            if (kBlocked.m_fWeight > (fRad * 3.0f) * (fRad * 3.0f))
            {
                if (piResult)
                    *piResult = 1;
                return PackedId_00648510(kBlocked.m_uiId);
            }
        }
        if (piResult)
            *piResult = 2;
    }
    else if (piResult)
        *piResult = 0;
    return kBest;
}
