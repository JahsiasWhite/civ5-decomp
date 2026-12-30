// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Chooses an enemy for a unit of a battle by its direction and by how many already go for it.
#include <math.h>

// src: GUESS (confidence: low)
struct PackedId_00648510
{
    // src: GUESS (confidence: low)
    explicit PackedId_00648510(unsigned int uiId) : m_uiId(uiId) {}

    unsigned int m_uiId;  // src: GUESS (confidence: low)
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
struct Vec2_00648720
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648720() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648720(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00648720(const Vec2_00648720& k) : x(k.x), y(k.y) {}

    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline float Dot_00648720(Vec2_00648720 a, Vec2_00648720 b) { a.x *= b.x; a.y *= b.y; return a.x + a.y; }

// src: GUESS (confidence: low)
struct Unit_00648720
{
    PackedId_00648510 m_kId;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    Vec2_00648720 m_kAt;  // src: GUESS (confidence: low), +0x10
    int m_ai18[30];  // src: GUESS (confidence: low)
    int m_iAttackers;     // src: GUESS (confidence: low), +0x90
    short m_sTarget;      // src: GUESS (confidence: low), +0x94
    short m_sTargetPart;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x98
    int m_ai9c[47];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layer_00648720
{
    // src: GUESS (confidence: low)
    __forceinline int GetLayer() const { return m_iLayer; }
    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iUnits;         // src: GUESS (confidence: low), +0x30
    int m_ai34[8];  // src: GUESS (confidence: low)
    Unit_00648720 m_akUnits[32];  // src: GUESS (confidence: low), +0x54
    // src: GUESS (confidence: low)
    int m_aiRest[(0x2b78 - 0x54 - 32 * 0x158) / 4];
    Vec2_00648720 m_kDirection;   // src: GUESS (confidence: low), +0x2b78
    // src: GUESS (confidence: low)
    int m_ai2b80[(0x2d38 - 0x2b80) / 4];
    int m_iLayer;         // src: GUESS (confidence: low), +0x2d38
    char m_ac2d3c[5];  // src: GUESS (confidence: low)
    bool m_bAny;          // src: GUESS (confidence: low), +0x2d41
};

// src: GUESS (confidence: low) [0x00648720]
PackedId_00648510 FindNear_00648720(Layers_00520230* pkLayers, const Slot_00648510* pSlot, int iEntry)
{
    const Layer_00648720* pkLayer = (const Layer_00648720*)pSlot;
    bool bBackBusy = true;
    bool bFrontBusy = true;
    PackedId_00648510 kBack(0xffffffff);
    PackedId_00648510 kFront(0xffffffff);
    const Layer_00648720* pkOther = (const Layer_00648720*)pkLayers->GetOpponentLayer(pkLayer->GetLayer());
    const Unit_00648720& kUnit = pkLayer->m_akUnits[iEntry];
    float fFront = 0.0f;
    float fBack = 1.0e10f;
    int iBack = 0x100;
    int iFront = iBack;
    const bool bAny = pkLayer->m_bAny || pkOther->m_bAny;
    for (int i = 0; i < pkOther->m_iUnits; ++i)
    {
        const Unit_00648720& kOther = pkOther->m_akUnits[i];
        if (kOther.m_uiFlags & 0x4000014)
            continue;
        const int iAttackers = (short)kOther.m_kId.m_uiId == kUnit.m_sTarget ? -1 : kOther.m_iAttackers;
        Vec2_00648720 kFrom(kUnit.m_kAt);
        kFrom.x = -kFrom.x;
        kFrom.y = -kFrom.y;
        Vec2_00648720 kTo;
        kTo.x = kOther.m_kAt.x + kFrom.x;
        kTo.y = kOther.m_kAt.y + kFrom.y;
        const float fLength = sqrtf(Dot_00648720(kTo, kTo));
        const float& fRoot = fLength;
        float fScale = 1.0f / fRoot;
        const float fX = kTo.x * fScale;
        const float fY = kTo.y * fScale;
        const Vec2_00648720 kUp(fX, fY);
        const Vec2_00648720 kAhead(pkOther->m_kDirection);
        const float fDot = Dot_00648720(kUp, kAhead);
        if (!(fDot < 0.0f) && !bAny)
        {
            const bool bBusy = (kOther.m_uiFlags >> 9) & 1;
            if (((!bBusy || bFrontBusy) && fFront >= fDot && iAttackers < iFront) || (!bBusy && bBackBusy))
            {
                kFront = kOther.m_kId;
                bFrontBusy = bBusy;
                fFront = fDot;
                iFront = iAttackers;
            }
        }
        else
        {
            const bool bBusy = (kOther.m_uiFlags >> 9) & 1;
            if (((!bBusy || bBackBusy) && fBack >= fDot && iAttackers < iBack) || (!bBusy && bBackBusy))
            {
                kBack = kOther.m_kId;
                bBackBusy = bBusy;
                fBack = fDot;
                iBack = iAttackers;
            }
        }
    }
    return PackedId_00648510(kBack.m_uiId != 0xffffffff ? kBack.m_uiId : kFront.m_uiId);
}
