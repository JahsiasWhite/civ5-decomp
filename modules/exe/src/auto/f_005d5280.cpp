// c5d-cflags: -/GL
// c5d-review: __declspec(noalias) on the two functions that put the entry on its plot: without it the plot is kept in memory
// Takes a message that changes how an entry is shown: finds the entry by its number or by its plot, and puts it on its
// plot again if another entry stands there.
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
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    __forceinline void SetHidden(bool b) { m_bHidden = b; }
    // src: GUESS (confidence: low)
    __forceinline bool IsFirst() const { return m_bFirst; }
    PlotPoint_005d3890 m_kPlot;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned char m_bBit0 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bHidden : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucBits2 : 3;  // src: GUESS (confidence: low)
    unsigned char m_bFirst : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucBits6 : 2;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
    char m_pad00[0x21c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotEntry_005d5280
{
    char m_pad00[0x0c];          // src: GUESS (confidence: low)
    unsigned int m_uiFirst;      // src: GUESS (confidence: low)
    unsigned int m_uiSecond;     // src: GUESS (confidence: low)
    char m_pad14[0x188 - 0x14];  // src: GUESS (confidence: low)
};
// The two parts of an entry's number.
// src: GUESS (confidence: low)
struct Key_005d5280
{
    int m_iKind;    // src: GUESS (confidence: low)
    int m_iNumber;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_005d5280
{
    int m_i00;                     // src: GUESS (confidence: low)
    Key_005d5280 m_kKey;           // src: GUESS (confidence: low)
    HexVector_004c0190 m_kPlace;   // src: GUESS (confidence: low)
    bool m_bHidden;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_005d3650;
// src: GUESS (confidence: low)
class Cells_005d3650
{
public:
    // src: GUESS (confidence: low) [0x005d3650]
    __declspec(noalias) void Remove(const Position_005d3650* pkPlot, int iKey);
};

// src: GUESS (confidence: low)
class PlotTable_005d5280
{
public:
    // src: GUESS (confidence: low) [0x005d5280]
    void OnShowChange(const Message_005d5280* pMessage);
    // Stands here as well as in its own file because the compiler has to see that it leaves the plot alone.
    // src: GUESS (confidence: low) [0x005d37a0]
    bool IsPartOf(const PlotPoint_005d3890& kPlot, int iKey);
    // src: GUESS (confidence: low) [0x005d4780]
    __declspec(noalias) void SetPlot(const PlotPoint_005d3890& kPlot, unsigned int uiKey);
    // src: GUESS (confidence: low)
    __forceinline Value_005d3270& GetEntry(int iKey) { return m_kEntries[iKey]; }

private:
    // src: GUESS (confidence: low)
    __forceinline PlotEntry_005d5280& GetPlot(unsigned int uiX, unsigned int uiY)
    {
        if (uiX < m_uiWidth && uiY < m_uiHeight)
            return m_akPlots[m_uiWidth * uiY + uiX];
        return m_kOutside;
    }
    // src: GUESS (confidence: low)
    __forceinline PlotEntry_005d5280& GetPlot(const PlotPoint_005d3890& kPlot)
    {
        if ((unsigned int)kPlot.x < m_uiWidth && (unsigned int)kPlot.y < m_uiHeight)
            return m_akPlots[m_uiWidth * kPlot.y + kPlot.x];
        return m_kOutside;
    }

    char m_pad00[0x44];                   // src: GUESS (confidence: low)
    unsigned int m_uiWidth;               // src: GUESS (confidence: low)
    unsigned int m_uiHeight;              // src: GUESS (confidence: low)
    PlotEntry_005d5280 m_akPlots[32768];  // src: GUESS (confidence: low)
    Map_005d3270 m_kEntries;              // src: GUESS (confidence: low)
    PlotEntry_005d5280 m_kOutside;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static inline bool IsOnMap_005d5280(const PlotPoint_005d3890& kPlot)
{
    return kPlot.x >= 0 && kPlot.x < g_iMapWidth_00c16774 && kPlot.y >= 0 && kPlot.y < g_iMapHeight_00c16778;
}

bool PlotTable_005d5280::IsPartOf(const PlotPoint_005d3890& kPlot, int iKey)
{
    if (IsOnMap_005d5280(kPlot))
    {
        PlotEntry_005d5280& kEntry = GetPlot(kPlot);
        if (GetEntry(iKey).IsFirst())
        {
            int i = kEntry.m_uiFirst;
            if (i == iKey)
                return true;
            while (i != -1)
            {
                i = GetEntry(i).m_iNext;
                if (i == iKey)
                    return true;
            }
        }
        else
        {
            int i = kEntry.m_uiSecond;
            if (i == iKey)
                return true;
            while (i != -1)
            {
                i = GetEntry(i).m_iNext;
                if (i == iKey)
                    return true;
            }
        }
    }
    return false;
}

// The two parts of an entry's number put together.
// src: GUESS (confidence: low)
__forceinline int MakeKey_005d5280(int iKind, int iNumber)
{
    if (iNumber == -1)
        iNumber = 0xffffff;
    return (iKind << 24) | (iNumber & 0xffffff);
}

void PlotTable_005d5280::OnShowChange(const Message_005d5280* pMessage)
{
    int iKey;
    if (pMessage->m_kKey.m_iKind == -1)
    {
        HexVector_004c0190 kPlace(pMessage->m_kPlace);
        HexVector_004c0190 kGrid = g_kHexMatrix_00c166e0.Transform(kPlace);
        PlotPoint_005d3890 kPlot(kGrid.x + (kGrid.y >> 1), kGrid.y);
        {
            if (kPlot.x < 0 || kPlot.x >= g_iMapWidth_00c16774 || kPlot.y < 0 || kPlot.y >= g_iMapHeight_00c16778)
                return;
            iKey = GetPlot(kPlot).m_uiFirst;
        }
    }
    else
    {
        iKey = MakeKey_005d5280(pMessage->m_kKey.m_iKind, pMessage->m_kKey.m_iNumber);
    }
    if (iKey != -1)
    {
        Value_005d3270& kValue = GetEntry(iKey);
        kValue.m_bHidden = pMessage->m_bHidden;
        const int iX = kValue.m_kPlot.x;
        PlotPoint_005d3890 kPlot(iX, kValue.m_kPlot.y);
        if (IsPartOf(kPlot, iKey))
        {
            const PlotEntry_005d5280& kEntry = GetPlot(iX, kPlot.y);
            if ((kValue.IsFirst() && kEntry.m_uiFirst != iKey) || (!kValue.IsFirst() && kEntry.m_uiSecond != iKey))
            {
                ((Cells_005d3650*)this)->Remove((const Position_005d3650*)&kPlot, iKey);
                SetPlot(kPlot, iKey);
            }
        }
    }
}
