// c5d-cflags: -/EHsc -/GL
// Spreads out over the grid from the cells in the list: takes the last one, marks each of the four next to it that is
// free, and puts those in the list, until the list is empty.
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Coord_00509220
{
    __forceinline Coord_00509220(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_00509280
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Grid_00509220
{
public:
    // src: GUESS (confidence: low) [0x00508890]
    bool IsBlocked(Coord_00509220 kCoord) const;
    // src: GUESS (confidence: low)
    __forceinline void SetCell(const Coord_00509220& kFrom)
    {
        Coord_00509220 kAt(kFrom);
        kAt.m_iX = (m_iWidth * 100 + kAt.m_iX) % m_iWidth;
        kAt.m_iY = (m_iHeight * 100 + kAt.m_iY) % m_iHeight;
        if (kAt.m_iX >= m_iMinX && kAt.m_iX < m_iMaxX && kAt.m_iY >= m_iMinY && kAt.m_iY < m_iMaxY)
            m_pkCells[((kAt.m_iY % 64) << 6) + (kAt.m_iX % 64)].m_ucKind = m_ucKind;
    }

private:
    int m_iMinX;  // src: GUESS (confidence: low)
    int m_iMinY;  // src: GUESS (confidence: low)
    int m_iMaxX;  // src: GUESS (confidence: low)
    int m_iMaxY;  // src: GUESS (confidence: low)
    int m_iWidth;   // +0x10, src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;     // +0x1c, src: GUESS (confidence: low)
    Cell_00509280* m_pkCells;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Cells_00509220
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Add(const Coord_00509220& kCoord)
    {
        if (m_uiItems == m_uiCapacity)
            Grow(m_uiCapacity);
        new (&m_pkItems[m_uiItems]) Coord_00509220(kCoord);
        ++m_uiItems;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetCount() const { return m_uiItems; }
    // src: GUESS (confidence: low)
    __forceinline const Coord_00509220& GetLast() const { return m_pkItems[m_uiItems - 1]; }
    // src: GUESS (confidence: low)
    __forceinline void RemoveLast() { --m_uiItems; }

private:
    // src: GUESS (confidence: low) [0x00508d60]
    void Grow(unsigned int uiCapacity);
    Coord_00509220* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Visitor_00509220
{
public:
    // src: GUESS (confidence: low) [0x00509280]
    void Spread();

private:
    // src: GUESS (confidence: low)
    __forceinline void Visit(const Coord_00509220& kCoord)
    {
        Grid_00509220* pkGrid = m_pkGrid;
        if (!pkGrid->IsBlocked(kCoord))
        {
            pkGrid->SetCell(kCoord);
            m_pkCells->Add(kCoord);
        }
    }
    Grid_00509220* m_pkGrid;  // src: GUESS (confidence: low)
    Cells_00509220* m_pkCells;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00509280]
void Visitor_00509220::Spread()
{
    while (m_pkCells->GetCount() != 0)
    {
        const Coord_00509220 kCoord = m_pkCells->GetLast();
        m_pkCells->RemoveLast();
        Visit(Coord_00509220(kCoord.m_iX + 1, kCoord.m_iY));
        Visit(Coord_00509220(kCoord.m_iX - 1, kCoord.m_iY));
        Visit(Coord_00509220(kCoord.m_iX, kCoord.m_iY + 1));
        Visit(Coord_00509220(kCoord.m_iX, kCoord.m_iY - 1));
    }
}
