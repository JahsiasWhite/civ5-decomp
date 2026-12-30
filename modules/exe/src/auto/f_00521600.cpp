// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a range of another line's points to a line's list, each in front of the same place.
// src: GUESS (confidence: low)
struct Pair8_0060ead0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector2_00521600
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_00521600(const Vector2_00521600& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00521600
{
    int m_iPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    Vector2_00521600 m_akPoints[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SlotPool_0051dcf0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Block_00521600* m_pkBlocks;  // src: GUESS (confidence: low)
};
// A place in a list: its block, that block's size, and the number in the block.
// src: GUESS (confidence: low)
struct Place_00521600
{
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Place_00521600& k) const { return m_uiBlock != k.m_uiBlock || m_uiIndex != k.m_uiIndex; }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00521600 operator*() const { return (*m_ppkPool)->m_pkBlocks[m_uiBlock].m_akPoints[m_uiIndex]; }
    // src: GUESS (confidence: low)
    __forceinline Place_00521600& operator++()
    {
        ++m_uiIndex;
        if (m_uiIndex >= m_uiCount)
        {
            const unsigned int uiNext = (*m_ppkPool)->m_pkBlocks[m_uiBlock].m_uiNext;
            if (uiNext == 0xfffffff)
            {
                m_uiBlock = uiNext;
                m_uiIndex = 0;
                m_uiCount = 0;
            }
            else
            {
                m_uiIndex = 0;
                m_uiBlock = uiNext;
                m_uiCount = (*m_ppkPool)->m_pkBlocks[uiNext].m_uiCount;
            }
        }
        return *this;
    }
    SlotPool_0051dcf0** m_ppkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiBlock;  // src: GUESS (confidence: low)
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0051dcf0
{
    SlotPool_0051dcf0** m_ppPool;  // src: GUESS (confidence: low)
    unsigned int m_uSerial;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
    unsigned int m_uiExtra;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Points_005203d0
{
public:
    // src: GUESS (confidence: low) [0x00520e70]
    Handle_0051dcf0 Insert(Handle_0051dcf0 kPlace, const Pair8_0060ead0& kPoint);
    // src: GUESS (confidence: low) [0x00521600]
    void InsertRange(Handle_0051dcf0 kPlace, Place_00521600 kFirst, Place_00521600 kLast);
};

void Points_005203d0::InsertRange(Handle_0051dcf0 kPlace, Place_00521600 kFirst, Place_00521600 kLast)
{
    while (kFirst != kLast)
    {
        Insert(kPlace, (const Pair8_0060ead0&)*kFirst);
        ++kFirst;
    }
}
