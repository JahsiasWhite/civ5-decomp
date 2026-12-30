// c5d-cflags: -/EHsc -/GL
// Takes a message that a thing on a hex is gone: removes it from the hex's entry, wherever it was noted there, and frees its
// place in the cells of the map. While events are held back it queues itself.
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
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 Turn(const HexVector_004c0190& v) const
    {
        HexVector_004c0190 k;
        k.x = m[0][0] * v.x + m[1][0] * v.y + m[2][0] * v.z + m[3][0];
        k.y = m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z + m[3][1];
        return k;
    }
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{

    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    int m_pad40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};
// A hex position kept as two short numbers.
// src: GUESS (confidence: low)
struct ShortHex_00603010
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 Get() const { return HexVector_004c0190(m_sX, m_sY); }
    // src: GUESS (confidence: low)
    __forceinline int GetX() const { return m_sX; }
    // src: GUESS (confidence: low)
    __forceinline int GetY() const { return m_sY; }
    // src: GUESS (confidence: low)
    __forceinline int GetZ() const { return -(m_sX + m_sY); }
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005fae90
{
    unsigned int m_uiSlots : 3;  // src: GUESS (confidence: low)
    unsigned int m_uiParts : 3;  // src: GUESS (confidence: low)
    unsigned int m_uiRest : 2;  // src: GUESS (confidence: low)
    unsigned int m_bCentre : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiMore : 23;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_005fae90 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x005fae90]
    Cell_005fae90& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low) [0x005fd8c0]
    Cell_005fae90& AtHex(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low)
    __forceinline Cell_005fae90& AtShort(const HexVector_004c0190& k)
    {
        const HexVector_004c0190 kCell = Turn(k);
        const Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }

    Cell_005fae90 m_akCells[255 * 255];  // src: GUESS (confidence: low)
    Cell_005fae90 m_kOutside;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005fc750
{
public:
    // src: GUESS (confidence: medium) [0x005fc750]
    short& AtHex(const HexVector_004c0190& kHex);
};
// src: GUESS (confidence: low)
class Grid_005553e0
{
public:
    // src: GUESS (confidence: medium) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
// src: GUESS (confidence: low)
class SlotList_005faa50
{
public:
    // src: GUESS (confidence: low) [0x005faa50]
    void RemoveAt(unsigned int idx);

    char m_ac00[0xa0];  // src: GUESS (confidence: low)
    int m_aiThings[10];  // src: GUESS (confidence: low)
    ShortHex_00603010 m_akPlaces[10];  // src: GUESS (confidence: low)
    unsigned char m_aucA[10];  // src: GUESS (confidence: low)
    unsigned char m_aucSlots[10];  // src: GUESS (confidence: low)
    unsigned char m_ucCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_00603010
{
    int m_iThing;  // src: GUESS (confidence: low)
    ShortHex_00603010 m_kPlace;  // src: GUESS (confidence: low)
    unsigned char m_ucPart;  // src: GUESS (confidence: low)
    char m_ac09[0x13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00603010
{
    char m_ac000[0x10];  // src: GUESS (confidence: low)
    bool m_bFree;  // src: GUESS (confidence: low)
    char m_ac011[0x53c - 0x11];  // src: GUESS (confidence: low)
    int m_iCentre;  // src: GUESS (confidence: low)
    ShortHex_00603010 m_kCentre;  // src: GUESS (confidence: low)
    Part_00603010 m_akParts[2];  // src: GUESS (confidence: low)
    char m_ac57c[0x58c - 0x57c];  // src: GUESS (confidence: low)
    int m_iMain;  // src: GUESS (confidence: low)
    SlotList_005faa50 m_kSlots;  // src: GUESS (confidence: low)
    char m_ac698[0x6d8 - 0x698];  // src: GUESS (confidence: low)
    int m_aiOthers[4];  // src: GUESS (confidence: low)
    char m_ac6e8[8];  // src: GUESS (confidence: low)
    unsigned int m_uiSound;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Index_00603010
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }
    unsigned short m_us;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_00603010
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_uiSize && !m_pkData[ui].m_bFree; }
    // src: GUESS (confidence: low)
    __forceinline Entry_00603010& operator[](unsigned int ui) { return m_pkData[ui]; }
    Entry_00603010* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triple_005fe070;
// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kTriple, unsigned char ucFlags);
};
// src: GUESS (confidence: low)
class Owner_004e1fe0
{
public:
    // src: GUESS (confidence: low) [0x004e0910]
    void Close(const unsigned int& uiNode, const int& iThing);
};
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004e1fe0 g_kObject_00b562f8;
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00603e40;
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pkBlock, const Block_0064b6d0* pkHandler, int iKind);
};
// src: GUESS (confidence: low)
struct Call_00603010
{
    HandlerSet_00603e40* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (HandlerSet_00603e40::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
struct Message_00603010
{
    int m_iUnknown;  // src: GUESS (confidence: low)
    int m_iThing;  // src: GUESS (confidence: low)
    ShortHex_00603010 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00603010]
    void OnEvent_00603010(int iMessage);
private:
    // src: GUESS (confidence: low)
    __forceinline void Mark(const HexVector_004c0190& kHex, unsigned char ucFlags)
    {
        ((TripleMarks_005fe070*)this)->Mark((const Triple_005fe070&)kHex, ucFlags);
    }
    char m_ac00000[0x15c];  // src: GUESS (confidence: low)
    Grid_005553e0 m_kMap;  // src: GUESS (confidence: low)
    char m_ac0015d[0x23c - 0x15d];  // src: GUESS (confidence: low)
    Entries_00603010 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac00244[0x83f38 - 0x244];  // src: GUESS (confidence: low)
    Grid_005fc750 m_kIndices;  // src: GUESS (confidence: low)
    char m_ac83f39[0xa3bdc - 0x83f39];  // src: GUESS (confidence: low)
    CellGrid_005fae90 m_kCells;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_acGap[0x1624b4 - 0xa3bdc - sizeof(CellGrid_005fae90)];
    Commands_0064b6d0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac1624b5[0xf];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void HandlerSet_00603e40::OnEvent_00603010(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_00603010 kCall;
        kCall.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603010;
        kCall.m_pObject = this;
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kCall, 0);
        return;
    }
    Message_00603010* pkMessage = (Message_00603010*)iMessage;
    const HexVector_004c0190 kHex(pkMessage->m_kPlace.m_sX, pkMessage->m_kPlace.m_sY);
    if (!m_kMap.IsHexInside(kHex))
        return;
    const Index_00603010 kIndex = (const Index_00603010&)m_kIndices.AtHex(kHex);
    if (!m_kEntries.IsValid(kIndex.m_us) || !kIndex.IsValid())
        return;
    Entry_00603010& kEntry = m_kEntries[kIndex.m_us];
    for (int i = 0; i < 2; ++i)
    {
        Part_00603010& kPart = kEntry.m_akParts[i];
        if (pkMessage->m_iThing == kPart.m_iThing)
        {
            const unsigned char ucKeep = ~(1 << kPart.m_ucPart);
            m_kCells.AtHex(kPart.m_kPlace.Get()).m_uiParts &= ucKeep;
            kPart.m_iThing = -1;
        }
    }
    if (pkMessage->m_iThing == kEntry.m_iCentre)
    {
        kEntry.m_iCentre = -1;
        m_kCells.AtHex(kEntry.m_kCentre.Get()).m_bCentre = 0;
    }
    if (pkMessage->m_iThing == kEntry.m_iMain)
    {
        pkMessage->m_iThing = -1;
        Mark(kHex, 0xd);
    }
    for (unsigned int i = 0; i < 4; ++i)
    {
        if (kEntry.m_aiOthers[i] == pkMessage->m_iThing)
        {
            kEntry.m_aiOthers[i] = -1;
            Mark(kHex, 0x1d);
            break;
        }
    }
    SlotList_005faa50& kSlots = kEntry.m_kSlots;
    for (unsigned int i = 0; i < kSlots.m_ucCount; ++i)
    {
        if (kSlots.m_aiThings[i] == pkMessage->m_iThing)
        {
            Cell_005fae90& kCell = m_kCells.AtShort(kSlots.m_akPlaces[i].Get());
            kCell.m_uiSlots &= ~(1 << kSlots.m_aucSlots[i]);
            kSlots.RemoveAt(i);
            Mark(kHex, 0x1d);
            break;
        }
    }
    const int iThing = pkMessage->m_iThing;
    g_kObject_00b562f8.Close(kEntry.m_uiSound, iThing);
}
