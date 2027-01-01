// c5d-cflags: -/EHsc -/GL +/GS-
// Fills the kinds of a piece of terrain: draws the lines into the grid, spreads each area out from its border and from
// single cells, and gives the cells that are still free the default kind.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
__forceinline int ToInt_00509870(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
extern unsigned int g_gridSize_00a2a434;

// src: GUESS (confidence: low)
struct Coord_00509220
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00509220(int iX, int iY) : m_iX(iX), m_iY(iY) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_00509870
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_00509870
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00509870
{
    // src: GUESS (confidence: low)
    __forceinline Range_00509870() {}
    // src: GUESS (confidence: low)
    __forceinline Range_00509870(const Range_00509870& kOther) : m_iFirst(kOther.m_iFirst), m_iLast(kOther.m_iLast) {}

    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Line_00509870
{
    Range_00509870 m_kRange;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_00509870
{
    // src: GUESS (confidence: low)
    __forceinline Rect_00509870() {}
    // src: GUESS (confidence: low)
    __forceinline Rect_00509870(const Rect_00509870& kOther)
        : m_iMinX(kOther.m_iMinX), m_iMinY(kOther.m_iMinY), m_iMaxX(kOther.m_iMaxX), m_iMaxY(kOther.m_iMaxY)
    {
    }

    int m_iMinX;  // src: GUESS (confidence: low)
    int m_iMinY;  // src: GUESS (confidence: low)
    int m_iMaxX;  // src: GUESS (confidence: low)
    int m_iMaxY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_00509870
{
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// The part of the map that a grid covers, and the size of the whole map.
// src: GUESS (confidence: low)
struct Window_00509870
{
    // src: GUESS (confidence: low)
    __forceinline Window_00509870(const Rect_00509870& kRect, const Size_00509870& kSize) : m_kRect(kRect),
        m_kSize(kSize)
    {
    }

    Rect_00509870 m_kRect;  // src: GUESS (confidence: low)
    Size_00509870 m_kSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_00509870
{
public:
    // src: GUESS (confidence: low)
    __forceinline Grid_00509870(const Rect_00509870& kRect, Size_00509870 kSize, int iKind, Cell_00509870* pkCells)
        : m_kWindow(kRect, kSize)
    {
        m_iKind = iKind;
        m_pkCells = pkCells;
        m_iRowWidth = m_kWindow.m_kRect.m_iMaxX - m_kWindow.m_kRect.m_iMinX;
    }
    // src: GUESS (confidence: low)
    bool IsBlocked(Coord_00509220 kCoord) const;
    // src: GUESS (confidence: low)
    __forceinline void SetCell(const Coord_00509220& kCoord)
    {
        const Rect_00509870& kRect = m_kWindow.m_kRect;
        const Size_00509870& kSize = m_kWindow.m_kSize;
        Coord_00509220 kAt(kCoord);
        kAt.m_iX = (kSize.m_iWidth * 100 + kAt.m_iX) % kSize.m_iWidth;
        kAt.m_iY = (kSize.m_iHeight * 100 + kAt.m_iY) % kSize.m_iHeight;
        if (kAt.m_iX >= kRect.m_iMinX && kAt.m_iX < kRect.m_iMaxX && kAt.m_iY >= kRect.m_iMinY && kAt.m_iY < kRect.m_iMaxY)
            m_pkCells[((kAt.m_iY % 64) << 6) + (kAt.m_iX % 64)].m_ucKind = (unsigned char)m_iKind;
    }

    Window_00509870 m_kWindow;  // src: GUESS (confidence: low)
    int m_iRowWidth;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    Cell_00509870* m_pkCells;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_00509220
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Add_00509870(const Coord_00509220& kCoord)
    {
        if (m_uiItems == m_uiCapacity)
            Grow(m_uiCapacity);
        new (&m_pkItems[m_uiItems]) Coord_00509220(kCoord);
        ++m_uiItems;
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear_00509870() { m_uiItems = 0; }

private:
    // src: GUESS (confidence: low)
    void Grow(unsigned int uiCapacity);

    Coord_00509220* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern Cells_00509220* g_pkCellLists_00b9bb70;

// src: GUESS (confidence: low)
class Visitor_00509220
{
public:
    // src: GUESS (confidence: low)
    __forceinline Visitor_00509220(Grid_00509870* pkGrid, Cells_00509220* pkCells) : m_pkGrid(pkGrid),
        m_pkCells(pkCells)
    {
        m_pkCells->Clear_00509870();
    }
    // src: GUESS (confidence: low)
    void Spread();
    // src: GUESS (confidence: low)
    __forceinline void Visit_00509870(const Coord_00509220& kCoord)
    {
        Grid_00509870* pkGrid = m_pkGrid;
        if (!pkGrid->IsBlocked(kCoord))
        {
            pkGrid->SetCell(kCoord);
            m_pkCells->Add_00509870(kCoord);
        }
    }

private:
    Grid_00509870* m_pkGrid;  // src: GUESS (confidence: low)
    Cells_00509220* m_pkCells;  // src: GUESS (confidence: low)
};
// What the function that draws the borders of the areas gets: the grid, and the visitor for each free cell.
// src: GUESS (confidence: low)
struct GridBounds
{
    // src: GUESS (confidence: low)
    __forceinline GridBounds(const Rect_00509870& kRect, Size_00509870 kSize, Visitor_00509220* pkVisitor,
                             Cell_00509870* pkCells)
        : m_kWindow(kRect, kSize)
    {
        m_pkVisitor = pkVisitor;
        m_pkCells = pkCells;
    }

    Window_00509870 m_kWindow;  // src: GUESS (confidence: low)
    Visitor_00509220* m_pkVisitor;  // src: GUESS (confidence: low)
    Cell_00509870* m_pkCells;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
void MarkLine_00508e00(int x0, int y0, int x1, int y1, GridBounds* pGrid);
// src: GUESS (confidence: low)
void MarkLine_005097b0(int x0, int y0, int x1, int y1, GridBounds* pGrid);

// src: GUESS (confidence: low)
class Piece_00509ee0
{
public:
    // src: GUESS (confidence: low)
    void FillKinds(int iList);

    char m_ac000[0x414];  // src: GUESS (confidence: low)
    unsigned int m_uiLines;  // src: GUESS (confidence: low)
    unsigned int m_uiAreas;  // src: GUESS (confidence: low)
    Line_00509870 m_akLines[32];  // src: GUESS (confidence: low)
    Line_00509870 m_akAreas[32];  // src: GUESS (confidence: low)
    const Point_00509870* m_pkPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiSeeds;  // src: GUESS (confidence: low)
    int m_aiSeedKinds[16];  // src: GUESS (confidence: low)
    Coord_00509220 m_akSeeds[16];  // src: GUESS (confidence: low)
    Cell_00509870* m_pkCells;  // src: GUESS (confidence: low)
    int m_ai7e8[3];  // src: GUESS (confidence: low)
    Size_00509870 m_kSize;  // src: GUESS (confidence: low)
    Rect_00509870 m_kRect;  // src: GUESS (confidence: low)
};

// A cell outside the grid, or one that has a kind already, is blocked.
bool Grid_00509870::IsBlocked(Coord_00509220 kCoord) const
{
    const Rect_00509870& kRect = m_kWindow.m_kRect;
    const Size_00509870& kSize = m_kWindow.m_kSize;
    kCoord.m_iX = (kSize.m_iWidth * 100 + kCoord.m_iX) % kSize.m_iWidth;
    kCoord.m_iY = (kSize.m_iHeight * 100 + kCoord.m_iY) % kSize.m_iHeight;
    if (kCoord.m_iX < kRect.m_iMinX || kCoord.m_iX >= kRect.m_iMaxX || kCoord.m_iY < kRect.m_iMinY ||
        kCoord.m_iY >= kRect.m_iMaxY)
        return true;
    return m_pkCells[(kCoord.m_iY % 64) * 64 + kCoord.m_iX % 64].m_ucKind != 4;
}

void Piece_00509ee0::FillKinds(int iList)
{
    const Size_00509870 kSize = m_kSize;
    Grid_00509870 kGrid(m_kRect, kSize, 2, m_pkCells);
    Visitor_00509220 kVisitor(&kGrid, &g_pkCellLists_00b9bb70[iList]);
    GridBounds kBounds(m_kRect, kSize, &kVisitor, m_pkCells);
    for (unsigned int i = 0; i < m_uiLines; ++i)
    {
        const int iKind = m_akLines[i].m_iKind;
        const Line_00509870& kLine = m_akLines[i];
        kGrid.m_iKind = iKind;
        const Range_00509870 kRange = kLine.m_kRange;
        const Point_00509870* const pkEnd = m_pkPoints + kRange.m_iLast;
        const Point_00509870* pkPoint = m_pkPoints + kRange.m_iFirst;
        Coord_00509220 kLast(ToInt_00509870(pkPoint->m_fX), ToInt_00509870(pkPoint->m_fY));
        for (++pkPoint; pkPoint != pkEnd; ++pkPoint)
        {
            const Coord_00509220 kHere(ToInt_00509870(pkPoint->m_fX), ToInt_00509870(pkPoint->m_fY));
            MarkLine_00508e00(kLast.m_iX, kLast.m_iY, kHere.m_iX, kHere.m_iY, reinterpret_cast<GridBounds*>(&kGrid));
            kLast = kHere;
        }
    }
    for (unsigned int i = 0; i < m_uiAreas; ++i)
    {
        const int iKind = m_akAreas[i].m_iKind;
        const Line_00509870& kLine = m_akAreas[i];
        kGrid.m_iKind = iKind;
        const Range_00509870 kRange = kLine.m_kRange;
        const Point_00509870* const pkEnd = m_pkPoints + kRange.m_iLast;
        const Point_00509870* pkPoint = m_pkPoints + kRange.m_iFirst;
        Coord_00509220 kLast(ToInt_00509870(pkPoint->m_fX), ToInt_00509870(pkPoint->m_fY));
        for (++pkPoint; pkPoint != pkEnd; ++pkPoint)
        {
            const Coord_00509220 kHere(ToInt_00509870(pkPoint->m_fX), ToInt_00509870(pkPoint->m_fY));
            MarkLine_005097b0(kLast.m_iX, kLast.m_iY, kHere.m_iX, kHere.m_iY, &kBounds);
            kLast = kHere;
        }
        kVisitor.Spread();
    }
    for (unsigned int i = 0; i < m_uiSeeds; ++i)
    {
        kGrid.m_iKind = m_aiSeedKinds[i];
        const Coord_00509220& kSeed = m_akSeeds[i];
        if (!kGrid.IsBlocked(kSeed))
        {
            kVisitor.Visit_00509870(kSeed);
            kVisitor.Spread();
        }
    }
    for (unsigned int i = 0; i < g_gridSize_00a2a434; ++i)
    {
        for (unsigned int j = 0; j < g_gridSize_00a2a434; ++j)
        {
            unsigned char& ucKind = (m_pkCells + j * 64)[i].m_ucKind;
            if (ucKind == 4)
                ucKind = 2;
        }
    }
}
