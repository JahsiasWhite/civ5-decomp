// c5d-cflags: -/EHsc
// Takes a message with a new value for a hex: notes it in the hex's entry and marks the hex. While events are held back
// it queues itself.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;

    int m_pad40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00603e40;
// src: GUESS (confidence: low)
struct Handler_00602190
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_00603e40::*Callback)(int);
    // src: GUESS (confidence: low)
    Handler_00602190(HandlerSet_00603e40* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }

    HandlerSet_00603e40* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pSecond, const Block_0064b6d0* pFirst, int iKind);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triple_005fe070;
// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kTriple, unsigned char ucMark);
};
// src: GUESS (confidence: low)
struct Entry_00602190
{
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    char m_ac02c[0x6c8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Index_005fd7c0
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }

    unsigned short m_us;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IndexGrid_00602190 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 ToGrid(HexVector_004c0190 kHex) const { return Transform(kHex); }
    // src: GUESS (confidence: low)
    static int ToIndex(Coord_004b68e0 kPos) { return kPos.m_y * 255 + kPos.m_x; }
    // src: GUESS (confidence: low)
    __forceinline Index_005fd7c0 At(int x, int y) const { return m_akIndices[ToIndex(WrapCoord(x, y))]; }

    Index_005fd7c0 m_akIndices[255 * 255];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00602190
{
    // src: GUESS (confidence: low)
    __forceinline short GetX() const { return m_sX; }

    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00602190]
    void OnEvent_00602190(int iMessage);

private:
    char m_ac00000[0x15c];  // src: GUESS (confidence: low)
    MapGrid_004b68e0 m_kMap;  // src: GUESS (confidence: low)
    char m_ac001fc[0x23c - 0x1fc];  // src: GUESS (confidence: low)
    Entry_00602190* m_pkEntries;  // src: GUESS (confidence: low)
    char m_ac00240[0x83f38 - 0x240];  // src: GUESS (confidence: low)
    IndexGrid_00602190 m_kIndices;  // src: GUESS (confidence: low)
    char m_acGap[0x1624b4 - 0x83f38 - sizeof(IndexGrid_00602190)];  // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kQueue;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void HandlerSet_00603e40::OnEvent_00602190(int iMessage)
{
    if (m_ucFlags & 1)
    {
        const Handler_00602190 kHandler(this, &HandlerSet_00603e40::OnEvent_00602190);
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kHandler, 0);
        return;
    }
    const Message_00602190* pkMessage = (const Message_00602190*)iMessage;
    const HexVector_004c0190 kHex(pkMessage->GetX(), pkMessage->m_sY);
    const HexVector_004c0190 kGrid = m_kIndices.ToGrid(kHex);
    const int iX = kGrid.x + (kGrid.y >> 1);
    if (iX < 0 || iX >= m_kMap.m_iWidth || kGrid.y < 0 || kGrid.y >= m_kMap.m_iHeight)
        return;
    const Index_005fd7c0 kIndex = m_kIndices.At(iX, kGrid.y);
    if (kIndex.IsValid())
    {
        Entry_00602190& kEntry = m_pkEntries[kIndex.m_us];
        if (kEntry.m_iValue != pkMessage->m_iValue)
        {
            kEntry.m_iValue = pkMessage->m_iValue;
            ((TripleMarks_005fe070*)this)->Mark((const Triple_005fe070&)kHex, 5);
        }
    }
}
