// c5d-cflags: -/EHsc -/GL
// Picks the pose of every item of a side that takes part: the best one its kind has for what the other side does.

// src: GUESS (confidence: low)
class ItemData_00636f00
{
public:
    // src: GUESS (confidence: low)
    int FindPose(int iFlags) const;

    char m_ac00[0x48];  // src: GUESS (confidence: low)
    bool m_b48;  // src: GUESS (confidence: low)
    bool m_b49;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00636f00
{
    // src: GUESS (confidence: low)
    enum { FLAG_8 = 8, FLAG_11 = 11, FLAG_15 = 15, FLAG_16 = 16, FLAG_SPARED = 25 };

    // src: GUESS (confidence: low)
    __forceinline bool HasFlag(int iFlag) const { return ((m_uiFlags >> iFlag) & 1) != 0; }

    short m_s00;  // src: GUESS (confidence: low)
    short m_sSide;  // src: GUESS (confidence: low)
    char m_ac04[0x5c - 0x4];  // src: GUESS (confidence: low)
    const ItemData_00636f00* m_pkData;  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    int m_iPose;  // src: GUESS (confidence: low)
    char m_ac68[0x98 - 0x68];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac9c[0x158 - 0x9c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Side_00636f00
{
    char m_ac0000[0x30];  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    char m_ac0034[0x54 - 0x34];  // src: GUESS (confidence: low)
    Item_00636f00 m_akItems[32];  // src: GUESS (confidence: low)
    char m_ac2b54[0x2d3c - 0x2b54];  // src: GUESS (confidence: low)
    bool m_bTakesPart;  // src: GUESS (confidence: low)
    bool m_bShows;  // src: GUESS (confidence: low)
    char m_ac2d3e[3];  // src: GUESS (confidence: low)
    bool m_bDies;  // src: GUESS (confidence: low)
    bool m_b2d42;  // src: GUESS (confidence: low)
    char m_ac2d43[0x2d60 - 0x2d43];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Battle_00636f00
{
public:
    // src: GUESS (confidence: low)
    void PickPoses_00636f00(Side_00636f00& kSide);

    char m_ac000[0x270];  // src: GUESS (confidence: low)
    Side_00636f00 m_akSides[68];  // src: GUESS (confidence: low)
};

void Battle_00636f00::PickPoses_00636f00(Side_00636f00& kSide)
{
    if (!kSide.m_bTakesPart)
        return;
    for (int i = 0; i < kSide.m_iItems; ++i)
    {
        Item_00636f00& kItem = kSide.m_akItems[i];
        const int iSide = kItem.m_sSide & 0xff;
        const Side_00636f00& kOther = m_akSides[iSide < 2 ? iSide ^ 1 : 0];
        int iFlags;
        if (kOther.m_bShows && kOther.m_bTakesPart)
            iFlags = 4;
        else if (kOther.m_bDies)
            iFlags = 8;
        else
            iFlags = kOther.m_b2d42 ? 0x20 : 0x10;
        if (kItem.HasFlag(Item_00636f00::FLAG_11))
            iFlags |= 2;
        int iPose = kItem.m_pkData->FindPose(iFlags);
        if (iPose == -1 && !kItem.HasFlag(Item_00636f00::FLAG_SPARED))
        {
            if (!kItem.HasFlag(Item_00636f00::FLAG_15) && !kItem.HasFlag(Item_00636f00::FLAG_16) && kItem.HasFlag(Item_00636f00::FLAG_8) && !kItem.m_pkData->m_b48 && !kItem.m_pkData->m_b49)
                iPose = kItem.m_pkData->FindPose(1);
            if (iPose == -1 && kItem.HasFlag(Item_00636f00::FLAG_11))
                iPose = kItem.m_pkData->FindPose(2);
            if (iPose == -1)
            {
                iFlags &= ~2;
                iPose = kItem.m_pkData->FindPose(iFlags);
            }
            if (iPose == -1 && kOther.m_bShows && kOther.m_bTakesPart)
            {
                iFlags &= ~4;
            iFlags |= 0x10;
                iPose = kItem.m_pkData->FindPose(iFlags);
            }
            if (iPose == -1)
                iPose = kItem.m_pkData->FindPose(0);
            if (iPose == -1)
                iPose = 0;
        }
        kItem.m_iPose = iPose;
    }
}
