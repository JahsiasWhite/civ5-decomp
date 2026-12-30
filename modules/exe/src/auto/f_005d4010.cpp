// c5d-cflags: -/EHsc -/GL
// Takes a message that a unit moves along a path. The unit leaves the list of its plot and joins the list of moving ones, or,
// if it is on the move already, goes on from the place it has reached.
// c5d-review: noalias on GetCell (0x5cc450) and GetPosition (0x5cc5c0): without it the plot is read again from memory after the calls
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    int m_pad40[0x15];  // src: GUESS (confidence: low)
};
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;  // src: GUESS (confidence: low) [0x00c166e0]
extern int g_iMapWidth_005ccc70;              // src: GUESS (confidence: medium) [0x00c16774]
extern int g_iMapHeight_005ccc70;             // src: GUESS (confidence: medium) [0x00c16778]
// src: GUESS (confidence: low)
struct Point_0062f0d0;
// src: GUESS (confidence: low)
class Grid_0062f0d0
{
public:
    // src: GUESS (confidence: low) [0x004e8e50]
    bool Contains(const Point_0062f0d0* pkPoint) const;
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Coord_004b68e0() {}
    // src: GUESS (confidence: low)
    Coord_004b68e0(int iX, int iY) : m_x(iX), m_y(iY) {}
};
// A place at (0, 0).
// src: GUESS (confidence: low)
struct Start_005d4010 : public Coord_004b68e0
{
    // src: GUESS (confidence: low)
    __forceinline Start_005d4010() { m_x = m_y = 0; }
};
// src: GUESS (confidence: low)
static __forceinline Coord_004b68e0 CellAt_005d4010(HexVector_004c0190 kHex)
{
    const HexVector_004c0190 kCell = g_kHexGrid_00c166e0.Transform(kHex);
    return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
}
// src: GUESS (confidence: low)
struct Coord_005fbd30;
// src: GUESS (confidence: low)
struct Cell_005fbd30
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005fbd30
{
public:
    // src: GUESS (confidence: low) [0x005cc450]
    __declspec(noalias) Cell_005fbd30* GetCell(const Coord_005fbd30* pkPlot);
};
// What the message says about the move.
// src: GUESS (confidence: low)
struct UnitId_005d4010
{
    int m_iIndex;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};
// The owner in the top byte, the index below it.
// src: GUESS (confidence: low)
static __forceinline int MakeId_005d4010(const UnitId_005d4010& kId)
{
    int iIndex = kId.m_iIndex;
    const int iOwner = kId.m_iOwner;
    if (iIndex == -1)
        iIndex = 0xffffff;
    return (iIndex & 0xffffff) | (iOwner << 24);
}
// src: GUESS (confidence: low)
struct Record_005d4010
{
    int m_iIndex;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_ai08[3];  // src: GUESS (confidence: low)
    HexVector_004c0190 m_akPath[85];  // src: GUESS (confidence: low)
    int m_i410;  // src: GUESS (confidence: low)
    unsigned int m_uiSteps;  // src: GUESS (confidence: low)
    int m_ai418[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_005d4010
{
    int m_i00;  // src: GUESS (confidence: low)
    Record_005d4010 m_kRecord;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TripleTable_004c05a0
{
    // src: GUESS (confidence: low) [0x004c05a0]
    TripleTable_004c05a0();
    int m_ai00[0x10f];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnitMove_005cc5c0
{
public:
    // src: GUESS (confidence: low) [0x005cc5c0]
    __declspec(noalias) void GetPosition(Coord_004b68e0& kFrom, Coord_004b68e0& kTo, float& fBetween) const;
};
// src: GUESS (confidence: low)
class Owner_005ccc50
{
public:
    // src: GUESS (confidence: low) [0x005ccc50]
    Owner_005ccc50();
    int m_iId;  // src: GUESS (confidence: low)
    Coord_004b68e0 m_kStart;  // src: GUESS (confidence: low)
    TripleTable_004c05a0 m_kRecord;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// A unit on its way.
// src: GUESS (confidence: low)
struct Move_005d4010
{
    // src: GUESS (confidence: low)
    __forceinline Move_005d4010() {}
    int m_iId;  // src: GUESS (confidence: low)
    Coord_004b68e0 m_kStart;  // src: GUESS (confidence: low)
    TripleTable_004c05a0 m_kRecord;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_005d4010
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    char m_ac0c[0xc];  // src: GUESS (confidence: low)
    unsigned char m_bWanted : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucUnknown : 7;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Key_005d4010
{
    // src: GUESS (confidence: low)
    __forceinline Key_005d4010(int iId) : m_iId(iId) {}
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_005d3270;
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& iId);
};
// src: GUESS (confidence: low)
class PooledList_005cce00
{
public:
    // src: GUESS (confidence: low) [0x005cce00]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// src: GUESS (confidence: low)
struct Item_005d1740;
// src: GUESS (confidence: low)
class NodeList_005ccf10
{
public:
    // src: GUESS (confidence: low) [0x005d1740]
    unsigned int AddTail(const Item_005d1740& kItem);
};
// src: GUESS (confidence: low)
struct Position_005d3650;
// src: GUESS (confidence: low)
class Cells_005d3650
{
public:
    // src: GUESS (confidence: low) [0x005d3650]
    void Remove(const Position_005d3650* pPosition, const int iId);
};
// src: GUESS (confidence: low)
struct LooseNode_005d4010
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    Move_005d4010 m_kMove;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LooseList_005d4010
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiAt) const { return uiAt == 0xfffffff ? m_uiFirst
        : m_pNodes[uiAt].m_uiNext; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Erase(unsigned int uiAt)
    {
        const unsigned int uiNext = m_pNodes[uiAt].m_uiNext;
        ((PooledList_005cce00*)this)->Erase(uiAt, uiNext);
        return uiNext;
    }
    int m_ai00[2];  // src: GUESS (confidence: low)
    LooseNode_005d4010* m_pNodes;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_005d50d0
{
public:
    // src: GUESS (confidence: low) [0x005d4010]
    void OnEvent_005d4010(int iMessage);

private:
    int m_i0;  // src: GUESS (confidence: low)
    LooseList_005d4010 m_kLoose;  // src: GUESS (confidence: low)
    char m_ac000024[0xc4004c - 0x24];  // src: GUESS (confidence: low)
    Map_005d3270 m_kStates;  // src: GUESS (confidence: low)
};

void Target_005d50d0::OnEvent_005d4010(int iMessage)
{
    const Message_005d4010* pkMessage = (const Message_005d4010*)iMessage;
    if (pkMessage->m_kRecord.m_uiSteps == 0)
        return;
    const Coord_004b68e0 kFirst = CellAt_005d4010(pkMessage->m_kRecord.m_akPath[0]);
    const int iX = kFirst.m_x;
    Coord_004b68e0 kPlot = kFirst;
    if (kPlot.m_x < 0 || kPlot.m_x >= g_iMapWidth_005ccc70 || kPlot.m_y < 0 || kPlot.m_y >= g_iMapHeight_005ccc70)
        return;
    int iId;
    if (pkMessage->m_kRecord.m_iOwner == -1)
        iId = ((Grid_005fbd30*)this)->GetCell((const Coord_005fbd30*)&kPlot)->m_iFirst;
    else
        iId = MakeId_005d4010((const UnitId_005d4010&)pkMessage->m_kRecord);
    if (iId == -1)
        return;
    State_005d4010& kState = (State_005d4010&)m_kStates[Key_005d4010(iId).m_iId];
    if (!kState.m_bWanted)
        return;
    if (kState.m_iX != -1 && kState.m_iY != -1 && ((const Grid_0062f0d0&)g_kHexGrid_00c166e0).Contains((const Point_0062f0d0*)&kState))
    {
        Owner_005ccc50 kMove;
        kMove.m_iId = iId;
        kMove.m_kStart = (const Coord_004b68e0&)kState.m_iX;
        (Record_005d4010&)kMove.m_kRecord = pkMessage->m_kRecord;
        kMove.m_fTime = 0.0f;
        ((NodeList_005ccf10&)m_kLoose).AddTail((const Item_005d1740&)kMove);
        ((Cells_005d3650*)this)->Remove((const Position_005d3650*)&kState, iId);
    }
    else
    {
        Coord_004b68e0 kStart(iX, kPlot.m_y);
        LooseList_005d4010& kLoose = m_kLoose;
        for (unsigned int uiAt = kLoose.m_uiFirst; uiAt != 0xfffffff; uiAt = kLoose.GetNext(uiAt))
        {
            LooseNode_005d4010& kNode = kLoose.m_pNodes[uiAt];
            Move_005d4010& kOther = kNode.m_kMove;
            if (kOther.m_iId == iId)
            {
                Start_005d4010 kFrom;
                float fBetween;
                ((const UnitMove_005cc5c0&)kOther).GetPosition(kFrom, kPlot, fBetween);
                kStart = kFrom;
                uiAt = kLoose.Erase(uiAt);
            }
        }
        Move_005d4010 kMove;
        kMove.m_iId = iId;
        kMove.m_kStart = kStart;
        (Record_005d4010&)kMove.m_kRecord = pkMessage->m_kRecord;
        kMove.m_fTime = 0.0f;
        ((NodeList_005ccf10&)m_kLoose).AddTail((const Item_005d1740&)kMove);
    }
}
