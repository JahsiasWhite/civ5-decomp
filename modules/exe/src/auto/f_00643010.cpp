// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Lets the hit of an item strike: finds the targets that it is for, one or as many as the effect has pieces, and makes each of them take it; then frees the item when it is through.
// c5d-review: the targets' constructor is passed to the array helper with a cast of its calling convention.

// src: GUESS (confidence: low)
struct Range_00637080;
// src: GUESS (confidence: low)
union Coord_00641bb0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00641bb0(const Coord_00641bb0& k) : m_iValue(k.m_iValue) {}
    // The constructor runs through the array helper.
    // src: GUESS (confidence: low)
    __forceinline Coord_00641bb0() {}
    // src: GUESS (confidence: low)
    __forceinline bool IsSide() const { return m_sPage != -1 && !(m_sPage & 0x100); }
    // src: GUESS (confidence: low)
    __forceinline bool IsGroup() const { return m_sPage != -1 && (m_sPage & 0x100); }

    int m_iValue;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    struct
    {
        short m_sIndex;  // src: GUESS (confidence: low)
        short m_sPage;  // src: GUESS (confidence: low)
    };
};
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x00635dd0]
void ConstructHandle_0060c050();
// src: GUESS (confidence: low)
struct Kind_00643010
{
    char m_ac00[0x4e];  // src: GUESS (confidence: low)
    bool m_bGone;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00648510
{
    // src: GUESS (confidence: low)
    __forceinline bool HasFlag(int iFlag) const { return ((m_uiFlags >> iFlag) & 1) != 0; }

    short m_sIndex;  // src: GUESS (confidence: low)
    short m_sSide;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int GetSide() const { return m_sSide & 0xff; }

    char m_ac04[0x5c - 4];  // src: GUESS (confidence: low)
    const Kind_00643010* m_pkKind;  // src: GUESS (confidence: low)
    char m_ac60[0x78 - 0x60];  // src: GUESS (confidence: low)
    int m_iPose;  // src: GUESS (confidence: low)
    int m_iEnd;  // src: GUESS (confidence: low)
    char m_ac80[0x98 - 0x80];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layer_00520230
{
    char m_ac0000[0x2d30];  // src: GUESS (confidence: low)
    int m_iMembers;  // src: GUESS (confidence: low)
    char m_ac2d34[0x2d41 - 0x2d34];  // src: GUESS (confidence: low)
    bool m_bDies;  // src: GUESS (confidence: low)
    char m_ac2d42[0x2d60 - 0x2d42];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layers_00520230
{
public:
    // src: GUESS (confidence: low)
    Layer_00520230* GetOpponentLayer(int iSide);
};
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low)
    bool Attack(Coord_00641bb0 kCoord);
};
// src: GUESS (confidence: low)
struct Emitter_00637080;
// src: GUESS (confidence: low)
struct Request_00637080;
// src: GUESS (confidence: low)
class Effects_00637080
{
public:
    // src: GUESS (confidence: low)
    int GetCount(const Emitter_00637080* pEmitter, const Request_00637080* pRequest, const Range_00637080* pRange);
};
// src: GUESS (confidence: low)
struct OwnedObject_006361f0;
union OwnerId_006361f0
{
    // src: GUESS (confidence: low)
    __forceinline OwnerId_006361f0(const OwnerId_006361f0& k) : m_iRaw(k.m_iRaw) {}

    int m_iRaw;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class OwnerTable_006361f0
{
public:
    // src: GUESS (confidence: low)
    void SetOwner(OwnedObject_006361f0* pObject, OwnerId_006361f0 kOwner);
};
// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low)
    void SetItemState(Item_00648510* pItem, int iState, float fTime);
};
// src: GUESS (confidence: low)
extern int g_iDefault_00b1f6e4;

// src: GUESS (confidence: low)
class Battle_00643920
{
public:
    // src: GUESS (confidence: low)
    bool IsOver() const;
    // src: GUESS (confidence: low)
    int FindTargets_0063c350(Item_00648510* pkItem, const Coord_00641bb0* pkTarget, int iCount, int iMembers,
                             Coord_00641bb0* pkTargets, const Range_00637080* pkHit);
    // src: GUESS (confidence: low)
    bool Strike_00643010(Item_00648510* pkItem, const Coord_00641bb0* pkTarget, char cNow, const Range_00637080* pkHit);

    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Layer_00520230 m_akSides[1];  // src: GUESS (confidence: low)
};

bool Battle_00643920::Strike_00643010(Item_00648510* pkItem, const Coord_00641bb0* pkTarget, char cNow,
                                      const Range_00637080* pkHit)
{
    if (IsOver())
        pkItem->m_uiFlags |= 2;
    else if (pkItem->m_iEnd == 0 && pkItem->m_iPose == 1100)
    {
        pkItem->m_uiFlags |= 2;
        if (!cNow)
            return true;
    }
    if (cNow || ((pkItem->m_uiFlags & 2) && !(pkItem->m_uiFlags & 0x40) && (!pkItem->HasFlag(8) || (!m_akSides[pkItem->GetSide()].m_bDies && m_akSides[pkTarget->m_sPage & 0xff].m_bDies))))
    {
        pkItem->m_uiFlags |= 0x40;
        if (!pkTarget->IsSide() && !pkTarget->IsGroup())
            ((Combat_00641bb0*)this)->Attack(*pkTarget);
        else
        {
            Layer_00520230* const pkSide = pkTarget->IsSide() ? &m_akSides[pkTarget->m_sPage & 0xff]
                : ((Layers_00520230*)this)->GetOpponentLayer(pkItem->GetSide());
            const int iCount = ((Effects_00637080*)this)->GetCount((const Emitter_00637080*)pkItem,
                                                                   (const Request_00637080*)pkTarget, pkHit);
            if (iCount <= 1 && !pkTarget->IsGroup())
                ((Combat_00641bb0*)this)->Attack(*pkTarget);
            else
            {
                Coord_00641bb0 akTargets[32];
                ArrayForEach_0056b480((char*)akTargets, sizeof(Coord_00641bb0), 32,
                                      (void (__thiscall*)(void*))ConstructHandle_0060c050);
                const int iTargets = FindTargets_0063c350(pkItem, pkTarget, iCount, pkSide->m_iMembers, akTargets,
                    pkHit);
                for (int i = 0; i < iTargets; ++i)
                    ((Combat_00641bb0*)this)->Attack(akTargets[i]);
            }
        }
    }
    if ((pkItem->m_uiFlags & 2) && !cNow)
    {
        ((OwnerTable_006361f0*)this)->SetOwner((OwnedObject_006361f0*)pkItem,
                                               (const OwnerId_006361f0&)g_iDefault_00b1f6e4);
        if (pkItem->m_pkKind->m_bGone)
            ((Owner_006363c0*)this)->SetItemState(pkItem, 8, 0.0f);
        else
            ((Owner_006363c0*)this)->SetItemState(pkItem, IsOver() ? 11 : 1, 0.0f);
    }
    return true;
}
