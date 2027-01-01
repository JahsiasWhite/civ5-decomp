// c5d-cflags: -/EHsc -/GL
// Takes a message that names a hex and a kind: gives the entry on the hex that kind and marks it to be drawn anew. While events are held back it queues itself.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00603e40;
// src: GUESS (confidence: low)
struct Call_006020c0
{
    // src: GUESS (confidence: low)
    HandlerSet_00603e40* m_pObject;
    // src: GUESS (confidence: low)
    void (HandlerSet_00603e40::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
struct Block_005e20b0;
// src: GUESS (confidence: low)
struct Vector4_005e20b0;
// src: GUESS (confidence: low)
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kSecond, const Vector4_005e20b0& kFirst, int iKind);
    // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Triple_005fe070;
// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kHex, unsigned char ucKind);
};
// src: GUESS (confidence: low)
struct Index_005fd7c0
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }
    // src: GUESS (confidence: low)
    unsigned short m_us;
};
// src: GUESS (confidence: low)
class Grid_005553e0
{
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
// src: GUESS (confidence: low)
class Grid_005fc750
{
public:
    // src: GUESS (confidence: low) [0x005fc750]
    short& AtHex(const HexVector_004c0190& kHex);
};
// src: GUESS (confidence: low)
struct Entry_006020c0
{
    char m_ac000[0x10];  // src: GUESS (confidence: low)
    bool m_bHidden;  // src: GUESS (confidence: low)
    char m_ac011[0x521];  // src: GUESS (confidence: low)
    unsigned char m_ucKind : 8;  // src: GUESS (confidence: low)
    char m_ac533[0x1c1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_006020c0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x14];
    // src: GUESS (confidence: low)
    unsigned char m_ucKind : 8;
    // src: GUESS (confidence: low)
    char m_ac15[3];
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low)
    void OnEvent_006020c0(int iMessage);
    // src: GUESS (confidence: low)
    __forceinline bool IsShown(unsigned int ui) const { return ui < m_uiEntries && !m_pkEntries[ui].m_bHidden; }
    // src: GUESS (confidence: low)
    char m_ac00000[0x15c];
    // src: GUESS (confidence: low)
    Grid_005553e0 m_kMap;
    // src: GUESS (confidence: low)
    char m_ac0015d[0x23c - 0x15d];
    // src: GUESS (confidence: low)
    Entry_006020c0* m_pkEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uiEntries;
    // src: GUESS (confidence: low)
    char m_ac00244[0x83f38 - 0x244];
    // src: GUESS (confidence: low)
    Grid_005fc750 m_kIndices;
    // src: GUESS (confidence: low)
    char m_ac83f39[0x1624b4 - 0x83f39];
    // src: GUESS (confidence: low)
    CommandBuffer_005e20b0 m_kQueue;
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};

// src: GUESS (confidence: low) [0x006020c0]
void HandlerSet_00603e40::OnEvent_006020c0(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_006020c0 kCall;
        kCall.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006020c0;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_005e20b0*)iMessage, (const Vector4_005e20b0&)kCall, 0);
    }
    else
    {
        const Message_006020c0& kMessage = *(const Message_006020c0*)iMessage;
        HexVector_004c0190 kHex(kMessage.m_sX, kMessage.m_sY);
        if (m_kMap.IsHexInside(kHex))
        {
            Index_005fd7c0 kIndex = (Index_005fd7c0&)m_kIndices.AtHex(kHex);
            if (kIndex.IsValid() && IsShown(kIndex.m_us))
            {
                m_pkEntries[kIndex.m_us].m_ucKind = kMessage.m_ucKind;
                ((TripleMarks_005fe070*)this)->Mark((const Triple_005fe070&)kHex, 2);
            }
        }
    }
}
