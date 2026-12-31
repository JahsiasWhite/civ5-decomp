// c5d-cflags: -/EHsc
// Starts the fade of a plot from the beginning: takes out those that it already has, then adds a new one.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}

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
    // src: GUESS (confidence: low)
    __forceinline bool IsOnMap() const
    {
        return !(x < 0 || x >= g_iMapWidth_00c16774 || y < 0 || y >= g_iMapHeight_00c16778);
    }

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline PlotPoint_005d3890 ToPlot_005d1610(HexVector_004c0190 kPlace)
{
    HexVector_004c0190 kGrid = g_kHexMatrix_00c166e0.Transform(kPlace);
    return PlotPoint_005d3890(kGrid.x + (kGrid.y >> 1), kGrid.y);
}

// src: GUESS (confidence: low)
struct Fade_005d1610
{
    // src: GUESS (confidence: low)
    __forceinline Fade_005d1610(int iPlot, float fDone) : m_iPlot(iPlot), m_fDone(fDone) {}

    int m_iPlot;  // src: GUESS (confidence: low)
    float m_fDone;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_005cd530
{
    // src: GUESS (confidence: low)
    __forceinline explicit Elem_005cd530(const Fade_005d1610& kValue) : m_kValue(kValue) {}

    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    Fade_005d1610 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_005d1610
{
public:
    // src: GUESS (confidence: low) [0x005cdb90]
    unsigned int Alloc(const Elem_005cd530& kNode);

    int m_ai00[2];  // src: GUESS (confidence: low)
    Elem_005cd530* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FadeList_005d1610
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(FadeList_005d1610* pkList, unsigned int uiAt) : m_pkList(pkList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline Fade_005d1610& operator*() const { return m_pkList->m_kPool.m_pkNodes[m_uiAt].m_kValue; }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& kOther) const { return m_uiAt != kOther.m_uiAt; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiAt = m_uiAt == 0xfffffff ? m_pkList->m_uiFirst : m_pkList->m_kPool.m_pkNodes[m_uiAt].m_uiNext;
            return *this;
        }

        FadeList_005d1610* m_pkList;  // src: GUESS (confidence: low)
        unsigned int m_uiAt;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() { return Iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator end() { return Iterator(this, 0xfffffff); }
    // src: GUESS (confidence: low)
    __forceinline Iterator EraseAt(const Iterator& itAt)
    {
        const unsigned int uiNext = m_kPool.m_pkNodes[itAt.m_uiAt].m_uiNext;
        EraseRange(itAt.m_uiAt, uiNext);
        return Iterator(this, uiNext);
    }
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Fade_005d1610& kValue)
    {
        const unsigned int uiNode = m_kPool.Alloc(Elem_005cd530(kValue));
        ++m_uiSize;
        const unsigned int uiLast = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        InsertAfter(uiNode, uiLast);
    }
    // src: GUESS (confidence: low) [0x0077d5c0]
    void EraseRange(unsigned int uiFirst, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x005ccf90]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);

    Pool_005d1610 m_kPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Event_005d1610
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_005d2780
{
public:
    // src: GUESS (confidence: low) [0x005d1610]
    void OnEvent_005d1610(int iArg);

    char m_ac00[0x44];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    char m_ac48[0xc400c4 - 0x48];  // src: GUESS (confidence: low)
    FadeList_005d1610 m_kFades;  // src: GUESS (confidence: low)
};

void Target_005d2780::OnEvent_005d1610(int iArg)
{
    const Event_005d1610* pkEvent = (const Event_005d1610*)iArg;
    PlotPoint_005d3890 kPlot = ToPlot_005d1610(HexVector_004c0190(pkEvent->m_sX, pkEvent->m_sY));
    if (!kPlot.IsOnMap())
        return;
    const int iPlot = m_iWidth * kPlot.y + kPlot.x;
    for (FadeList_005d1610::Iterator it = m_kFades.begin(); it != m_kFades.end(); ++it)
    {
        if ((*it).m_iPlot == iPlot)
            it = m_kFades.EraseAt(it);
    }
    m_kFades.PushBack(Fade_005d1610(iPlot, 0.0f));
}
