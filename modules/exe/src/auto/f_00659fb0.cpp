// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A message that takes one item off a map cell's list and gives the item back; waits while events are held back.
// c5d-review: noalias on the two map lookups: the original knows that they don't keep the position they are given.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// The hex at a map position.
// src: GUESS (confidence: low)
static __forceinline HexVector_004c0190 MakeHex_00659fb0(int iX, int iY)
{
    HexVector_004c0190 kHex;
    kHex.z = -(iX + iY);
    kHex.y = iY;
    kHex.x = iX;
    return kHex;
}
// src: GUESS (confidence: low)
struct Message_00659fb0
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005553e0
{
public:
    // src: GUESS (confidence: low) [0x005553e0]
    __declspec(noalias) bool IsHexInside(const HexVector_004c0190& kHex) const;
    char m_ac00[0x13c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_00656950
{
public:
    // src: GUESS (confidence: low) [0x00656950]
    __declspec(noalias) short& AtHex(const HexVector_004c0190& kHex);
    char m_ac00[0x200a4];  // src: GUESS (confidence: low)
};
// A list of blocks that belong to an item.
// src: GUESS (confidence: low)
class ChunkList_00605f20
{
public:
    // src: SDK [0x005fdce0]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        UnLink(m_uiFirst, 0x0fffffff);
        m_uiPoints = 0;
    }
    void* m_pvAlloc;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00659fb0
{
    bool m_bFree;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    ChunkList_00605f20 m_kChunks;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    int m_ai20[3];  // src: GUESS (confidence: low)
};
// The items; the free ones are linked to each other (FireWorks' FFastAllocator).
// src: SDK
class Items_00659fb0
{
public:
    // src: SDK
    __forceinline Item_00659fb0& operator[](unsigned int ui) { return m_pkData[ui]; }
    // src: SDK
    __forceinline void Free(unsigned int uiItem)
    {
        m_pkData[uiItem].m_kChunks.Clear();
        Item_00659fb0& kItem = m_pkData[uiItem];
        kItem.m_bFree = true;
        if (uiItem < m_uiFirstEmpty)
        {
            kItem.m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = uiItem;
        }
        else
        {
            Item_00659fb0* pkHead = &m_pkData[m_uiFirstEmpty];
            kItem.m_uiNext = pkHead->m_uiNext;
            pkHead->m_uiNext = uiItem;
        }
        --m_uiSize;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Item_00659fb0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// Which items lie on a map cell.
// src: GUESS (confidence: low)
struct IdList_00655d10
{
    // src: GUESS (confidence: low) [0x00655d10]
    bool Remove(int iId);
    char m_ac00[5];  // src: GUESS (confidence: low)
    unsigned char m_ucCount;  // src: GUESS (confidence: low)
    char m_ac06[0x1a];  // src: GUESS (confidence: low)
    unsigned short m_ausIds[16];  // src: GUESS (confidence: low)
    char m_ac40[0x50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006568b0
{
public:
    // src: GUESS (confidence: low) [0x006568b0]
    void Release(int iRow, int iColumn);
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0065a120;
// Who to tell about a message later.
// src: GUESS (confidence: low)
struct Handler_0061f120
{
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
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0065a120
{
public:
    // src: GUESS (confidence: low) [0x00659fb0]
    void OnEvent_00659fb0(int iMessage);

private:
    __forceinline unsigned int FindCell(HexVector_004c0190 kHex)
    {
        if (!m_kGrid.IsHexInside(kHex))
            return 0xffff;
        return (unsigned short)m_kCells.AtHex(kHex);
    }
    __forceinline void RemoveItem(unsigned int uiCell, const int& iItem)
    {
        IdList_00655d10& kList = m_pkLists[uiCell];
        for (unsigned int i = 0; i < kList.m_ucCount; ++i)
        {
            if (m_kItems[kList.m_ausIds[i]].m_iItem == iItem)
            {
                reinterpret_cast<Object_006568b0*>(this)->Release(uiCell, i);
                const unsigned int uiItem = kList.m_ausIds[i];
                m_kItems.Free(uiItem);
                kList.Remove(uiItem);
                return;
            }
        }
    }
    char m_ac0000[0x5b0];  // src: GUESS (confidence: low)
    Grid_005553e0 m_kGrid;  // src: GUESS (confidence: low)
    Items_00659fb0 m_kItems;  // src: GUESS (confidence: low)
    Grid_00656950 m_kCells;  // src: GUESS (confidence: low)
    IdList_00655d10* m_pkLists;  // src: GUESS (confidence: low)
    int m_ai207a8[2];  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_0065a120::OnEvent_00659fb0(int iMessage)
{
    const Message_00659fb0* pkMessage = reinterpret_cast<const Message_00659fb0*>(iMessage);
    const unsigned int uiCell = FindCell(MakeHex_00659fb0(pkMessage->m_sX, pkMessage->m_sY));
    if (uiCell == 0xffff)
        return;
    if (m_bDeferred)
    {
        m_kQueue.Add(iMessage, Handler_0061f120(this, &HandlerSet_0065a120::OnEvent_00659fb0), 0);
        return;
    }
    RemoveItem(uiCell, pkMessage->m_iItem);
}
