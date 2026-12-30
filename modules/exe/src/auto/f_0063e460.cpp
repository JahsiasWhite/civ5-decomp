// c5d-cflags: -/EHsc -/GL
// Ends the move of a unit in a combat simulation: sends it off if its side still has to give units up, and frees the units
// that had it as their target.
// src: GUESS (confidence: low)
struct Coord_00641bb0
{
    // Whether it names a unit.
    // src: GUESS (confidence: low)
    __forceinline bool IsUnit() const { return m_sLayer != -1 && !(m_sLayer & 0x100); }
    // src: GUESS (confidence: low)
    __forceinline int GetLayer() const { return m_sLayer & 0xff; }
    short m_sColumn;  // src: GUESS (confidence: low)
    short m_sLayer;  // src: GUESS (confidence: low)
};
// What a unit fights: a unit's column and layer in one number.
union OwnerId_006361f0
{
    // src: GUESS (confidence: low)
    __forceinline OwnerId_006361f0() {}
    // src: GUESS (confidence: low)
    __forceinline OwnerId_006361f0(const OwnerId_006361f0& k) : m_iRaw(k.m_iRaw) {}
    int m_iRaw;  // src: GUESS (confidence: low)
    Coord_00641bb0 m_kCoord;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00b1f6e4]
extern OwnerId_006361f0 g_kNoOwner_0063e460;
// src: GUESS (confidence: low)
struct Kind_0063e460
{
    char m_ac00[0x4e];  // src: GUESS (confidence: low)
    bool m_b4e;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_00641bb0
{
    Coord_00641bb0 m_kCoord;  // src: GUESS (confidence: low)
    char m_ac004[0x58];  // src: GUESS (confidence: low)
    Kind_0063e460* m_pkKind;     // src: GUESS (confidence: low), +0x5c
    int* m_piEntry;              // src: GUESS (confidence: low), +0x60
    char m_ac064[0x30];  // src: GUESS (confidence: low)
    OwnerId_006361f0 m_kTarget;  // src: GUESS (confidence: low), +0x94
    unsigned int m_uiFlags;      // src: GUESS (confidence: low), +0x98
    char m_ac09c[0x158 - 0x9c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Side_00641bb0
{
    char m_ac0000[0x30];  // src: GUESS (confidence: low)
    int m_iItems;             // src: GUESS (confidence: low), +0x30
    int m_iMoves;             // src: GUESS (confidence: low), +0x34
    char m_ac0038[0x1c];  // src: GUESS (confidence: low)
    Cell_00641bb0 m_akItems[32];  // src: GUESS (confidence: low), +0x54
    char m_ac2b54[0x30];  // src: GUESS (confidence: low)
    int m_iLimit;             // src: GUESS (confidence: low), +0x2b84
    int m_iCount;             // src: GUESS (confidence: low), +0x2b88
    char m_ac2b8c[0x2d38 - 0x2b8c];  // src: GUESS (confidence: low)
    int m_iSide;              // src: GUESS (confidence: low), +0x2d38
    char m_ac2d3c[0x0c];  // src: GUESS (confidence: low)
    int m_iPending;           // src: GUESS (confidence: low), +0x2d48
    int m_ai2d4c[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedObject_006361f0;
// src: GUESS (confidence: low)
class OwnerTable_006361f0
{
public:
    // src: GUESS (confidence: medium) [0x006361f0]
    void SetOwner(OwnedObject_006361f0* pObject, OwnerId_006361f0 kOwnerId);
};
// src: GUESS (confidence: low)
struct Item_00648510;
// src: GUESS (confidence: low)
class Owner_006363c0
{
public:
    // src: GUESS (confidence: low) [0x0063d550]
    void SetItemState(Item_00648510* pItem, int iState, float fTime);
};
// src: GUESS (confidence: low)
class Combat_00641bb0
{
public:
    // src: GUESS (confidence: low) [0x00636ba0]
    Side_00641bb0* GetOpponent(int iSide);
    // src: GUESS (confidence: low) [0x00636540]
    Cell_00641bb0* GetCell(const Coord_00641bb0* pCoord);
    // src: GUESS (confidence: low) [0x006363a0]
    int* GetEntry(Side_00641bb0* pSide);
    // src: GUESS (confidence: low) [0x0063e460]
    void EndMove(const Coord_00641bb0* pCoord);
private:
    // src: GUESS (confidence: low)
    __forceinline void ClearTarget(Cell_00641bb0* pCell)
    {
        ((OwnerTable_006361f0*)this)->SetOwner((OwnedObject_006361f0*)pCell, g_kNoOwner_0063e460);
    }
    // src: GUESS (confidence: low)
    __forceinline void SetState(Cell_00641bb0* pCell, int iState)
    {
        ((Owner_006363c0*)this)->SetItemState((Item_00648510*)pCell, iState, 0.0f);
    }
    char m_ac00000[0x270];  // src: GUESS (confidence: low)
    Side_00641bb0 m_akSides[2];  // src: GUESS (confidence: low), +0x270
    char m_ac05d30[0xc14f2 - 0x5d30];  // src: GUESS (confidence: low)
    bool m_bKeep;                // src: GUESS (confidence: low), +0xc14f2
};

void Combat_00641bb0::EndMove(const Coord_00641bb0* pCoord)
{
    if (!pCoord->IsUnit())
        return;
    Cell_00641bb0* pCell = GetCell(pCoord);
    if (pCell->m_uiFlags & 0x4000014)
        return;
    if (pCell->m_piEntry == 0)
        pCell->m_piEntry = GetEntry(GetOpponent(pCell->m_kCoord.GetLayer()));
    Side_00641bb0& kSide = m_akSides[pCoord->GetLayer()];
    if (kSide.m_iCount < kSide.m_iLimit)
    {
        ClearTarget(pCell);
        if ((kSide.m_iSide == 1 || kSide.m_iSide == 2) && m_bKeep)
        {
            pCell->m_uiFlags |= 0x10;
            SetState(pCell, 7);
        }
        else
        {
            pCell->m_uiFlags |= 4;
            SetState(pCell, 8);
        }
        ++kSide.m_iCount;
    }
    else
        pCell->m_uiFlags &= ~0x200;
    if (kSide.m_iPending > 0)
        --kSide.m_iPending;
    const int iLeft = kSide.m_iMoves - kSide.m_iLimit;
    Side_00641bb0& kSame = m_akSides[pCoord->GetLayer()];
    if (iLeft == 0 && kSame.m_iPending != 0)
        kSame.m_iPending = 0;
    for (int i = 0; i < kSame.m_iItems; ++i)
    {
        Cell_00641bb0& kItem = kSame.m_akItems[i];
        if (kItem.m_kTarget.m_iRaw == *(const int*)pCoord)
        {
            ClearTarget(&kItem);
            if (!pCell->m_pkKind->m_b4e)
                SetState(&kItem, 1);
        }
    }
}
