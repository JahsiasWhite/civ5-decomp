// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the map look-up and on the function that puts the thing on its plot: without it the entry and the plot get places of their own on the stack
// Takes a message that puts one thing on a plot of the map: it leaves the list of the things without a place, and moves to
// the plot if it is wanted.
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
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_00c16774;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_00c16778;

// src: GUESS (confidence: low)
struct PlotPoint_005d3890
{
    // src: GUESS (confidence: low)
    __forceinline PlotPoint_005d3890(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct State_005d5150
{
    int m_ai00[6];  // src: GUESS (confidence: low)
    unsigned char m_bWanted : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucUnknownA : 7;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_005d3270;
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    __declspec(noalias) Value_005d3270& operator[](const int& iId);
};
// src: GUESS (confidence: low)
class PooledList_005cce00
{
public:
    // src: GUESS (confidence: low) [0x005cce00]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
// src: GUESS (confidence: low)
struct LooseNode_005d5150
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    char m_ac00c[0x448];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LooseList_005d5150
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(LooseList_005d5150* pList, unsigned int uiAt) : m_pList(pList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline int GetId() const { return m_pList->m_pNodes[m_uiAt].m_iId; }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& kOther) const { return m_uiAt != kOther.m_uiAt; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiAt = m_uiAt == 0xfffffff ? m_pList->m_uiFirst : m_pList->m_pNodes[m_uiAt].m_uiNext;
            return *this;
        }
        LooseList_005d5150* m_pList;  // src: GUESS (confidence: low)
        unsigned int m_uiAt;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() { return Iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator end() { return Iterator(this, 0xfffffff); }
    // src: GUESS (confidence: low)
    __forceinline Iterator Erase(const Iterator& itAt)
    {
        unsigned int uiNext = m_pNodes[itAt.m_uiAt].m_uiNext;
        ((PooledList_005cce00*)this)->Erase(itAt.m_uiAt, uiNext);
        return Iterator(this, uiNext);
    }
    int m_ai00[2];  // src: GUESS (confidence: low)
    LooseNode_005d5150* m_pNodes;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_005d3650;
// src: GUESS (confidence: low)
class Cells_005d3650
{
public:
    // src: GUESS (confidence: low) [0x005d3650]
    void Remove(const Position_005d3650* pPosition, int iId);
};
// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d4780]
    __declspec(noalias) void SetPlot(const PlotPoint_005d3890& kPlot, unsigned int iKey);
};
// src: GUESS (confidence: low)
struct Message_005d5150
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_005d5150
{
public:
    // src: GUESS (confidence: low) [0x005d5150]
    void OnPlace(const Message_005d5150* pkMessage);
    // src: GUESS (confidence: low)
    __forceinline State_005d5150& GetState(int iId) { return (State_005d5150&)m_kStates[iId]; }
private:
    int m_i0;  // src: GUESS (confidence: low)
    LooseList_005d5150 m_kLoose;  // src: GUESS (confidence: low)
    char m_ac000024[0xc4004c - 0x24];  // src: GUESS (confidence: low)
    Map_005d3270 m_kStates;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline PlotPoint_005d3890 ToPlot_005d5150(const HexVector_004c0190& k)
{
    HexVector_004c0190 kPlace(k);
    HexVector_004c0190 kGrid = g_kHexMatrix_00c166e0.Transform(kPlace);
    return PlotPoint_005d3890(kGrid.x + (kGrid.y >> 1), kGrid.y);
}
// src: GUESS (confidence: low)
struct Pair_005d5150
{
    // src: GUESS (confidence: low)
    __forceinline Pair_005d5150(int a, int b) : i(a), o(b) {}
    // src: GUESS (confidence: low)
    __forceinline int Pack() const { int k = i; if (k == -1) k = 0xffffff; return (o << 24) | (k & 0xffffff); }
    int i;  // src: GUESS (confidence: low)
    int o;  // src: GUESS (confidence: low)
};
void Target_005d5150::OnPlace(const Message_005d5150* pkMessage)
{
    PlotPoint_005d3890 kPlot = ToPlot_005d5150(pkMessage->m_kPlace);
    if (kPlot.x < 0 || kPlot.x >= g_iMapWidth_00c16774 || kPlot.y < 0 || kPlot.y >= g_iMapHeight_00c16778)
        return;
    int iId = Pair_005d5150(pkMessage->m_iIndex, pkMessage->m_iOwner).Pack();
    State_005d5150& kState = GetState(iId);
    for (LooseList_005d5150::Iterator it = m_kLoose.begin(); it != m_kLoose.end(); ++it)
    {
        if (it.GetId() == iId)
            it = m_kLoose.Erase(it);
    }
    if (kState.m_bWanted)
    {
        ((Cells_005d3650*)this)->Remove((const Position_005d3650*)&kState, iId);
        ((PlotTable_005d3890*)this)->SetPlot(kPlot, iId);
    }
}
