// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Reverse (VC9 <algorithm>) over an iterator that walks the cells of a list of rows in both directions.
#include <algorithm>
#include <iterator>

// src: GUESS (confidence: low)
struct Cell_00612ed0
{
    // src: GUESS (confidence: low)
    Cell_00612ed0(const Cell_00612ed0& o) : m_fA(o.m_fA), m_fB(o.m_fB) {}

    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Row_00612ed0
{
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bPart0 : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCells : 31;  // src: GUESS (confidence: low)
    unsigned int m_bPart8 : 1;  // src: GUESS (confidence: low)
    Cell_00612ed0 m_akCells[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Grid_00612ed0
{
    // src: GUESS (confidence: low)
    Row_00612ed0& operator[](unsigned int ui) { return m_pRows[ui]; }

    char m_pad00[8];  // src: GUESS (confidence: low)
    Row_00612ed0* m_pRows;  // src: GUESS (confidence: low)
};

// What the walker keeps of the list it goes through: its pool, and the first and last row.
// src: GUESS (confidence: low)
struct Rows_006130e0
{
    Grid_00612ed0* m_pkGrid;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};

// A place in the list; only the row's number is filled in here.
// src: GUESS (confidence: low)
struct Place_006130e0
{
    // src: GUESS (confidence: low)
    Place_006130e0(unsigned int uiRow) : m_uiRow(uiRow) {}

    const void* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiRow;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct CellIterator_00612ed0
{
    typedef std::bidirectional_iterator_tag iterator_category;
    typedef Cell_00612ed0 value_type;
    typedef int difference_type;
    typedef Cell_00612ed0* pointer;
    typedef Cell_00612ed0& reference;

    // src: GUESS (confidence: low)
    Cell_00612ed0& operator*() const { return (*m_pkList->m_pkGrid)[m_uiRow].m_akCells[m_uiColumn]; }
    // src: GUESS (confidence: low)
    bool operator==(const CellIterator_00612ed0& k) const { return m_uiRow == k.m_uiRow && m_uiColumn == k.m_uiColumn; }
    // src: GUESS (confidence: low)
    bool operator!=(const CellIterator_00612ed0& k) const { return m_uiRow != k.m_uiRow || m_uiColumn != k.m_uiColumn; }
    // src: GUESS (confidence: low)
    CellIterator_00612ed0& operator++()
    {
        ++m_uiColumn;
        if (m_uiColumn >= m_uiCells)
        {
            const unsigned int uiNext = (*m_pkList->m_pkGrid)[m_uiRow].m_uiNext;
            if (uiNext == 0x0fffffff)
            {
                m_uiColumn = 0;
                m_uiRow = uiNext;
                m_uiCells = 0;
            }
            else
            {
                m_uiColumn = 0;
                m_uiRow = uiNext;
                m_uiCells = (*m_pkList->m_pkGrid)[uiNext].m_uiCells;
            }
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    CellIterator_00612ed0& operator--()
    {
        if (m_uiColumn > 0)
        {
            --m_uiColumn;
            return *this;
        }
        if (m_uiRow == 0x0fffffff)
        {
            const Place_006130e0 kLast(m_pkList->m_uiLast);
            const unsigned int& uiRow = kLast.m_uiRow;
            m_uiRow = uiRow;
            m_uiCells = (*m_pkList->m_pkGrid)[uiRow].m_uiCells;
            m_uiColumn = m_uiCells - 1;
            return *this;
        }
        const unsigned int uiRow = (*m_pkList->m_pkGrid)[m_uiRow].m_uiPrevious;
        if (uiRow == 0x0fffffff)
        {
            m_uiRow = uiRow;
            m_uiColumn = 0;
            m_uiCells = 0;
            return *this;
        }
        m_uiRow = uiRow;
        m_uiCells = (*m_pkList->m_pkGrid)[uiRow].m_uiCells;
        m_uiColumn = m_uiCells - 1;
        return *this;
    }

    Rows_006130e0* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiCells;  // src: GUESS (confidence: low)
    unsigned int m_uiRow;  // src: GUESS (confidence: low)
    unsigned int m_uiColumn;  // src: GUESS (confidence: low)
};

// src: LIB [0x00612ed0]
template <> void std::iter_swap<CellIterator_00612ed0, CellIterator_00612ed0>(CellIterator_00612ed0,
        CellIterator_00612ed0);

// src: LIB [0x006130e0]
template void std::_Reverse<CellIterator_00612ed0>(CellIterator_00612ed0, CellIterator_00612ed0,
                                                   std::bidirectional_iterator_tag);
