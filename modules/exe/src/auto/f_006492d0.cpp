// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Lists what stands in the way of a unit to a point: writes at most so many numbers and returns how many.
#include <math.h>

// src: GUESS (confidence: low)
struct PackedId_00648510
{
    // src: GUESS (confidence: low)
    explicit PackedId_00648510(unsigned int uiId) : m_uiId(uiId) {}

    unsigned int m_uiId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
union OwnerId_006361f0
{
    int m_iId;  // src: GUESS (confidence: low)
};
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
__forceinline void Vec2_00649410::Normalize() { const float fSq = Dot_00649410(*this,
        *this); float fRoot = sqrtf(fSq); float f = 1.0f / fRoot; x *= f; f *= y; y = f; }
// src: GUESS (confidence: low)
__forceinline float GetSquare_00649410(Vec2_00649410 k) { k.x *= k.x; k.y *= k.y; return k.x + k.y; }
// src: GUESS (confidence: low)
__forceinline Vec2_00649410 Negate_00649410(Vec2_00649410 k) { k.x = -k.x; k.y = -k.y; return k; }
// src: GUESS (confidence: low)
__forceinline Vec2_00649410 Add_00649410(const Vec2_00649410& a,
                                         const Vec2_00649410& b) { return Vec2_00649410(a.x + b.x, a.y + b.y); }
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
// src: GUESS (confidence: low) [0x00648920]
bool FindInWay_00648920(Layers_00520230* pkLayers, const Unit_00649410* pkUnit, Vec2_00649410 kDirection, float fRadius,
                        float fSquare, int iFlags, unsigned int uiOnly, SlotRecord_006485b0* pkFound);

// src: GUESS (confidence: low)
class Battle_00643920;
// src: GUESS (confidence: low)
struct Item_00648510;
// src: GUESS (confidence: low)
struct Vector2_006376e0 : Vec2_00649410
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006376e0(const Vector2_006376e0& k) : Vec2_00649410(k) {}
};

// src: GUESS (confidence: low) [0x006492d0]
int FindNear_006492d0(Battle_00643920* pkBattle, Item_00648510* pkItem, Vector2_006376e0 kPoint,
                      OwnerId_006361f0* pkOut,
                      int iMax, int iFlags)
{
    const Unit_00649410* pkUnit = (const Unit_00649410*)pkItem;
    Vec2_00649410 kTo(Add_00649410(kPoint, Negate_00649410(pkUnit->m_kAt)));
    const float fSquare = GetSquare_00649410(kTo);
    Vec2_00649410 kUp(kTo);
    kUp.Normalize();
    SlotRecord_006485b0 kFound;
    const float fRadius = *pkUnit->GetRadius();
    if (!FindInWay_00648920((Layers_00520230*)pkBattle, pkUnit, kUp, fRadius, fSquare, iFlags, 0xffffffff, &kFound))
        return 0;
    // The numbers start after the first two fields of the record.
    int iFrom = 2;
    int iFound = 0;
    while (iFound < kFound.m_iCount && iFound < iMax)
    {
        pkOut->m_iId = ((const int*)&kFound)[iFrom];
        ++iFrom;
        ++pkOut;
        ++iFound;
    }
    return iFound;
}
