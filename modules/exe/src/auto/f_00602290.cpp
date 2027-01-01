// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on GetCell: the compiler has to see that it keeps no pointer to the coordinate (its body, f_005fc6a0, does not).
// Sets one of the small kinds of the record on a plot, later if changes are being held back.

// src: GUESS (confidence: low)
struct Hex_00602290
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00602290(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00602290(const Hex_00602290& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_00602290
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00602290(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    // src: GUESS (confidence: low)
    __forceinline Coord_00602290(const Coord_00602290& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Change_00602290
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00602290 GetHex() const { return Hex_00602290(m_sA, m_sB); }
    short m_sA;                  // src: GUESS (confidence: low), +0x00
    short m_sB;                  // src: GUESS (confidence: low), +0x02
    int m_iValue;                // src: GUESS (confidence: low), +0x04
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40;
// src: GUESS (confidence: low)
struct Handler_00602290;
// src: GUESS (confidence: low)
class Queue_00602290
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Change_00602290* pItem, const Handler_00602290& kHandler, int iPool);
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Index_00602290
{
    // src: GUESS (confidence: low)
    __forceinline Index_00602290(unsigned short usIndex) : m_usIndex(usIndex) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_usIndex != 0x7fff; }
    unsigned short m_usIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_00602290
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_00602290 Apply(const Hex_00602290& kHex) const;
    // src: GUESS (confidence: low) [0x005fc6a0]
    __declspec(noalias) unsigned short& GetCell(const Coord_00602290& kAt);
    // src: GUESS (confidence: low)
    __forceinline Hex_00602290 Move(const Hex_00602290& kHex) const { return Apply(Hex_00602290(kHex)); }
    // src: GUESS (confidence: low)
    __forceinline Coord_00602290 Find(const Hex_00602290& kHex) const
    {
        const Hex_00602290 kMoved = Move(kHex);
        return Coord_00602290(kMoved.m_iA + (kMoved.m_iB >> 1), kMoved.m_iB);
    }
    int m_ai00[0x28];  // src: GUESS (confidence: low)
    unsigned short m_ausRecords[255 * 255]; // src: GUESS (confidence: low), +0xa0
};
// src: GUESS (confidence: low)
struct Record_00602290
{
    char m_ac000[0x24];  // src: GUESS (confidence: low)
    int m_iKind;                 // src: GUESS (confidence: low), +0x024
    char m_ac028[0x6f4 - 0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool IsKind(int iKind)
{
    if (iKind >= 5)
        return false;
    if (iKind < 0)
        return false;
    return true;
}
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00602290]
    void OnEvent_00602290(int iItem);
    // src: GUESS (confidence: low)
    __forceinline Grid_00602290* GetGrid() { return &m_kGrid; }
    // src: GUESS (confidence: low)
    __forceinline bool FindRecord(const Coord_00602290& kAt, unsigned int& uiRecord)
    {
        const Index_00602290 kRecord(m_kGrid.GetCell(kAt));
        if (!kRecord.IsValid())
            return false;
        uiRecord = kRecord.m_usIndex;
        return true;
    }
    char m_ac000000[0x1f0];  // src: GUESS (confidence: low)
    int m_iWidth;                // src: GUESS (confidence: low), +0x0001f0
    int m_iHeight;               // src: GUESS (confidence: low), +0x0001f4
    char m_ac0001f8[0x23c - 0x1f8];  // src: GUESS (confidence: low)
    Record_00602290* m_pRecords;       // src: GUESS (confidence: low), +0x00023c
    char m_ac000240[0x83f38 - 0x240];  // src: GUESS (confidence: low)
    Grid_00602290 m_kGrid;             // src: GUESS (confidence: low), +0x083f38
    // src: GUESS (confidence: low)
    char m_ac1[0x1624b4 - 0x83f38 - sizeof(Grid_00602290)];
    Queue_00602290 m_kQueue;           // src: GUESS (confidence: low), +0x1624b4
    unsigned int m_bHeld : 1;    // src: GUESS (confidence: low), +0x1624c4
};
// src: GUESS (confidence: low)
struct Handler_00602290
{
    // src: GUESS (confidence: low)
    __forceinline Handler_00602290(HandlerSet_00603e40* pOwner, void (HandlerSet_00603e40::*pfn)(int))
    {
        m_pfn = pfn;
        m_pOwner = pOwner;
    }
    HandlerSet_00603e40* m_pOwner;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00603e40::*m_pfn)(int);
};

// src: GUESS (confidence: low) [0x00602290]
void HandlerSet_00603e40::OnEvent_00602290(int iItem)
{
    const Change_00602290* pItem = (const Change_00602290*)iItem;
    if (m_bHeld)
    {
        m_kQueue.Add(pItem, Handler_00602290(this, &HandlerSet_00603e40::OnEvent_00602290), 0);
        return;
    }
    const Coord_00602290 kAt = m_kGrid.Find(pItem->GetHex());
    const int iKind = pItem->m_iValue;
    if (IsKind(iKind) && kAt.m_iX >= 0 && kAt.m_iX < m_iWidth && kAt.m_iY >= 0 && kAt.m_iY < m_iHeight)
    {
        unsigned int uiRecord;
        if (FindRecord(kAt, uiRecord))
            m_pRecords[uiRecord].m_iKind = iKind;
    }
}
