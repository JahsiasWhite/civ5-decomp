// c5d-cflags: -/EHsc -/GL
// Ends the moves of a battle: works out for each side how many of its items are left, marks one more item as the next to fall, and says which sides are done.

// src: GUESS (confidence: low)
struct ItemData_00636d20
{
    char m_ac00[0x4e];  // src: GUESS (confidence: low)
    bool m_bStays;  // src: GUESS (confidence: low)
    char m_ac4f[3];  // src: GUESS (confidence: low)
    bool m_bCanFall;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00636d20
{
    // src: GUESS (confidence: low)
    enum { FLAG_SPARED = 25, FLAG_NEXT = 26 };

    char m_ac00[0x5c];  // src: GUESS (confidence: low)
    const ItemData_00636d20* m_pkData;  // src: GUESS (confidence: low)
    char m_ac60[0x98 - 0x60];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac9c[0x158 - 0x9c];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline bool HasFlag(int iFlag) const { return ((m_uiFlags >> iFlag) & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline void SetFlag(int iFlag) { m_uiFlags |= 1 << iFlag; }
};
// src: GUESS (confidence: low)
struct Side_00636d20
{
    char m_ac0000[0x30];  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iLeft;  // src: GUESS (confidence: low)
    int m_iLastFew;  // src: GUESS (confidence: low)
    int m_iHealth;  // src: GUESS (confidence: low)
    char m_ac0040[0x54 - 0x40];  // src: GUESS (confidence: low)
    Item_00636d20 m_akItems[32];  // src: GUESS (confidence: low)
    char m_ac2b54[0x2b84 - 0x2b54];  // src: GUESS (confidence: low)
    int m_iNewLeft;  // src: GUESS (confidence: low)
    char m_ac2b88[0x2d3c - 0x2b88];  // src: GUESS (confidence: low)
    bool m_bTakesPart;  // src: GUESS (confidence: low)
    bool m_bShows;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    char m_ac2d3f[2];  // src: GUESS (confidence: low)
    bool m_bDies;  // src: GUESS (confidence: low)
    char m_ac2d42[0x2d48 - 0x2d42];  // src: GUESS (confidence: low)
    int m_bDone;  // src: GUESS (confidence: low)
    char m_ac2d4c[0x2d60 - 0x2d4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
inline int Min_00636d20(int a, int b) { return a < b ? a : b; }
// src: GUESS (confidence: low)
inline int Max_00636d20(int a, int b) { return b < a ? a : b; }

// src: GUESS (confidence: low)
class Battle_00643920
{
public:
    // src: GUESS (confidence: low)
    void EndMoves();

    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Side_00636d20 m_akSides[68];  // src: GUESS (confidence: low)
    char m_acc0ff0[0xc14ee - 0xc0ff0];  // src: GUESS (confidence: low)
    bool m_bCanEnd;  // src: GUESS (confidence: low)
};

void Battle_00643920::EndMoves()
{
    for (int i = 0; i < 68; ++i)
    {
        Side_00636d20& kSide = m_akSides[i];
        const Side_00636d20& kOther = m_akSides[i < 2 ? i ^ 1 : 0];
        kSide.m_iNewLeft = (kSide.m_iItems * kSide.m_iHealth + 50) / 100;
        kSide.m_iNewLeft = Min_00636d20(kSide.m_iNewLeft, kSide.m_iItems);
        if (kSide.m_bShows && kSide.m_bTakesPart && kSide.m_iHealth > 0)
        {
            if (kOther.m_bDies)
                kSide.m_iNewLeft = kSide.m_iItems;
            else
                kSide.m_iNewLeft = Max_00636d20(kSide.m_iNewLeft, 1);
        }
        for (int j = 0; j < kSide.m_iItems; ++j)
        {
            if (kSide.m_akItems[j].m_uiFlags & 0x10)
                --kSide.m_iNewLeft;
        }
        if (kSide.m_iNewLeft >= kSide.m_iLeft && kSide.m_iHealth < 100)
            kSide.m_iNewLeft = kSide.m_iLeft - 1;
        kSide.m_iNewLeft = Max_00636d20(kSide.m_iNewLeft, 0);
        const int iFallen = kSide.m_iLeft - kSide.m_iNewLeft;
        if (iFallen > 0)
        {
            bool bFound = false;
            for (int j = 0; j < kSide.m_iItems; ++j)
            {
                Item_00636d20& kItem = kSide.m_akItems[j];
                if (!(kItem.m_uiFlags & 0x14) && kItem.m_pkData->m_bCanFall)
                {
                    kItem.SetFlag(Item_00636d20::FLAG_NEXT);
                    bFound = true;
                    break;
                }
            }
            if (!bFound && iFallen <= kSide.m_iLastFew)
            {
                for (int j = 0; j < kSide.m_iItems; ++j)
                {
                    Item_00636d20& kItem = kSide.m_akItems[j];
                    if (!(kItem.m_uiFlags & 0x14) && !kItem.HasFlag(Item_00636d20::FLAG_SPARED))
                    {
                        kItem.SetFlag(Item_00636d20::FLAG_NEXT);
                        break;
                    }
                }
            }
        }
        kSide.m_bDone = 0;
        if (i == 1)
        {
            if (m_akSides[2].m_iItems == 0 || m_akSides[0].m_iNewLeft < m_akSides[0].m_iLeft)
                kSide.m_bDone = 1;
        }
        else if (i == 0)
        {
            if (kSide.m_iNewLeft == 0 && m_akSides[1].m_bReady && m_bCanEnd && !kSide.m_akItems[0].m_pkData->m_bStays)
                kSide.m_bDone = 1;
        }
    }
}
