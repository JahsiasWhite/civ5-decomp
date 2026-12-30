// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes a range of points out of a line's list; gives the place after the last one.
// src: GUESS (confidence: low)
struct Block_00521700
{
    int m_iPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    int m_ai0c[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SlotPool_0051dcf0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Block_00521700* m_pkBlocks;  // src: GUESS (confidence: low)
};
// A place in a list: its block, that block's size, and the number in the block.
// src: GUESS (confidence: low)
struct Place_00521700
{
    // src: GUESS (confidence: low)
    __forceinline Place_00521700() {}
    // src: GUESS (confidence: low)
    __forceinline Place_00521700(unsigned int uiId, SlotPool_0051dcf0** ppPool)
    {
        m_ppkPool = ppPool;
        if (uiId == 0x0fffffff)
        {
            m_uiBlock = uiId;
            m_uiIndex = 0;
            m_uiCount = 0;
        }
        else
        {
            unsigned int uiSlot = uiId >> 8;
            m_uiIndex = uiId & 0xff;
            m_uiBlock = uiSlot;
            m_uiCount = (*m_ppkPool)->m_pkBlocks[uiSlot].m_uiCount;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline Place_00521700(const Place_00521700& k) : m_ppkPool(k.m_ppkPool), m_uiCount(k.m_uiCount),
        m_uiBlock(k.m_uiBlock), m_uiIndex(k.m_uiIndex) {}
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Place_00521700& k) const { return m_uiBlock != k.m_uiBlock || m_uiIndex != k.m_uiIndex; }
    SlotPool_0051dcf0** m_ppkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiBlock;  // src: GUESS (confidence: low)
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_00520310
{
public:
    // src: GUESS (confidence: low) [0x00520310]
    unsigned int Remove(unsigned int uiPosition);
};
// src: GUESS (confidence: low)
class Points_005203d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Place_00521700 Erase(Place_00521700 kPlace) { return Place_00521700(((Map_00520310*)this)->Remove((kPlace.m_uiBlock << 8) | kPlace.m_uiIndex), (SlotPool_0051dcf0**)this); }
    // src: GUESS (confidence: low) [0x00521700]
    Place_00521700 RemoveRange(Place_00521700 kFirst, Place_00521700 kLast);
};

Place_00521700 Points_005203d0::RemoveRange(Place_00521700 kFirst, Place_00521700 kLast)
{
    while (kFirst != kLast)
        kFirst = Erase(kFirst);
    // The result starts as a copy of the place reached; that is the end of the range.
    Place_00521700 kOut(kFirst);
    kOut = kLast;
    return kOut;
}
