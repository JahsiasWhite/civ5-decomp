// c5d-cflags: -/GL +/GS-
// A message that switches the entry of one map cell, or all entries, to a state; waits while events are held back.
// src: GUESS (confidence: medium)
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

    // src: GUESS (confidence: medium)
    int x;
    // src: GUESS (confidence: medium)
    int y;
    // src: GUESS (confidence: medium)
    int z;
};

// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    // src: GUESS (confidence: medium)
    int m[4][4];
};

// src: GUESS (confidence: medium)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    Coord_004b68e0() {}
    // src: GUESS (confidence: low)
    Coord_004b68e0(int x, int y) : m_x(x), m_y(y) {}
    // src: GUESS (confidence: low)
    Coord_004b68e0(const Coord_004b68e0& o) : m_x(o.m_x), m_y(o.m_y) {}

    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_00c16774;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_00c16778;

// src: GUESS (confidence: low)
struct Message_00659a30
{
    int m_i00;   // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_ucState;  // src: GUESS (confidence: low)
    bool m_bAll;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Range_00659a30
{
    // src: GUESS (confidence: low)
    __forceinline Range_00659a30(unsigned int uiFirst, unsigned int uiEnd) : m_uiFirst(uiFirst), m_uiEnd(uiEnd) {}
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_00659a30
{
    // src: GUESS (confidence: low)
    State_00659a30() {}
    // src: GUESS (confidence: low)
    __forceinline State_00659a30(unsigned char uiKind, unsigned char uiState) { m_ucKind = uiKind; m_ucState = uiState; }
    unsigned char m_ucState : 2;  // src: GUESS (confidence: low)
    unsigned char m_ucKind : 6;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00659a30
{
    // src: GUESS (confidence: low)
    __forceinline State_00659a30 GetState(unsigned char uc) const { return State_00659a30(m_ucKind, uc); }
    // src: GUESS (confidence: low)
    __forceinline bool IsRemoved() const { return (m_uiFlags & 0x400) != 0; }
    // src: GUESS (confidence: low)
    __forceinline bool IsShown() const { return (m_uiFlags & 0x100) != 0; }
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_ucKind : 8;  // src: GUESS (confidence: low)
    unsigned int m_uc05 : 8;  // src: GUESS (confidence: low)
    unsigned int m_ucState : 8;  // src: GUESS (confidence: low)
    unsigned int m_uc07 : 8;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai10[29];  // src: GUESS (confidence: low)
    unsigned int m_uiModel;  // src: GUESS (confidence: low)
    int m_ai88[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_00659a30
{
    // src: GUESS (confidence: low)
    __forceinline Entry_00659a30& operator[](unsigned int i) const { return m_pkData[i]; }
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int i) const { return i < m_uiSize && !m_pkData[i].IsRemoved(); }
    // src: GUESS (confidence: low)
    __forceinline bool IsRemoved(unsigned int i) const { return m_pkData[i].IsRemoved(); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    Entry_00659a30* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iMost;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_00659a30
{
    // src: GUESS (confidence: low)
    __forceinline Model_00659a30(unsigned int uiIndex) : m_uiIndex(uiIndex) {}
    // src: GUESS (confidence: low)
    __forceinline Model_00659a30(const Model_00659a30& k) : m_uiIndex(k.m_uiIndex) {}
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_00659a30
{
public:
    // src: GUESS (confidence: low) [0x005ca1d0]
    void SetState(Model_00659a30 kModel, const State_00659a30& kState);
};
// src: GUESS (confidence: low) [0x00c36958]
extern World_00659a30 g_kWorld_00659a30;

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0065a120;
// src: GUESS (confidence: low)
struct Handler_0061f120
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_0065a120::*Callback)(int);
    // src: GUESS (confidence: low)
    Handler_0061f120(HandlerSet_0065a120* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_0065a120* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f120
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);

private:
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_0065a120
{
public:
    // src: GUESS (confidence: low) [0x00659a30]
    void OnEvent_00659a30(int iMessage);

private:
    // src: GUESS (confidence: low)
    bool IsInside(int x, int y) const { return x >= 0 && x < g_iMapWidth_00c16774 && y >= 0 && y < g_iMapHeight_00c16778; }

    char m_ac0000[0x700];  // src: GUESS (confidence: low)
    HexMatrix_004c0190 m_kMatrix;  // src: GUESS (confidence: low)
    char m_acGap1[0x5c];  // src: GUESS (confidence: low)
    unsigned short m_ausCells[256][256];  // src: GUESS (confidence: low)
    int m_iGap2[2];  // src: GUESS (confidence: low)
    Entries_00659a30 m_kEntries;  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_0065a120::OnEvent_00659a30(int iMessage)
{
    const Message_00659a30* pMessage = reinterpret_cast<const Message_00659a30*>(iMessage);
    HexVector_004c0190 kCell = m_kMatrix.Transform(HexVector_004c0190(pMessage->m_sX, pMessage->m_sY));
    int x = kCell.x + (kCell.y >> 1);
    int y = kCell.y;
    if (!IsInside(x, y) && !pMessage->m_bAll)
        return;
    const unsigned short usEntry = m_ausCells[y][x];
    if (usEntry == 0xffff && !pMessage->m_bAll)
        return;
    if (m_bDeferred)
    {
        m_kQueue.Add(iMessage, Handler_0061f120(this, &HandlerSet_0065a120::OnEvent_00659a30), 0);
        return;
    }
    const unsigned char ucState = pMessage->m_ucState;
    const bool bAll = pMessage->m_bAll != 0;
    unsigned int uiEntry, uiEnd;
    if (bAll)
    {
        uiEntry = 0;
        uiEnd = m_kEntries.size();
    }
    else
    {
        uiEntry = usEntry;
        uiEnd = uiEntry + 1;
    }
    for (; uiEntry < uiEnd; ++uiEntry)
    {
        if (m_kEntries.IsUsed(uiEntry))
        {
            Entry_00659a30& kEntry = m_kEntries[uiEntry];
            kEntry.m_ucState = ucState;
            if (kEntry.m_uiFlags & 0x100)
            {
                g_kWorld_00659a30.SetState(Model_00659a30(kEntry.m_uiModel), State_00659a30(kEntry.m_ucKind, ucState));
            }
        }
    }
}
