// c5d-review: #pragma comment keeps a function, which only other files calls.
// c5d-review: __declspec(noinline) on two helpers that the original calls, with their arguments in registers.
// Picks the edge piece for a place between the cells of a patch of the terrain grid that is on its own.

// A place in a grid of hexes, row by row.
// src: GUESS (confidence: medium)
struct HexPos_0044dad0
{
    __forceinline HexPos_0044dad0() : m_iX(0), m_iY(0) {}

    int m_iX; // src: GUESS (confidence: medium)
    int m_iY; // src: GUESS (confidence: medium)
};

// Fills in the three hexes at half the scale that touch a hex.
// src: GUESS (confidence: medium) [0x0044dad0]
static __declspec(noinline) void GetNeighbours_0044dad0(const HexPos_0044dad0& kPos, HexPos_0044dad0* pkOut)
{
    if ((kPos.m_iY & 1) == 0)
    {
        pkOut[0].m_iY = (unsigned int)kPos.m_iY >> 1;
        pkOut[0].m_iX = (pkOut[0].m_iY & 1) ? kPos.m_iX - 1 : kPos.m_iX;
        pkOut[1].m_iX = kPos.m_iX - 1;
        pkOut[1].m_iY = ((unsigned int)kPos.m_iY >> 1) - 1;
        pkOut[2].m_iX = kPos.m_iX;
        pkOut[2].m_iY = ((unsigned int)kPos.m_iY >> 1) - 1;
    }
    else
    {
        pkOut[0].m_iY = ((unsigned int)kPos.m_iY >> 1) - 1;
        pkOut[0].m_iX = (pkOut[0].m_iY & 1) ? kPos.m_iX - 1 : kPos.m_iX;
        pkOut[1].m_iX = kPos.m_iX - 1;
        pkOut[1].m_iY = (unsigned int)kPos.m_iY >> 1;
        pkOut[2].m_iX = kPos.m_iX;
        pkOut[2].m_iY = (unsigned int)kPos.m_iY >> 1;
    }
}

// A rectangle of cells.
// src: GUESS (confidence: medium)
struct CellRect_004552d0
{
    unsigned int m_uiLeft;   // src: GUESS (confidence: medium)
    unsigned int m_uiRight;  // src: GUESS (confidence: medium)
    unsigned int m_uiTop;    // src: GUESS (confidence: medium)
    unsigned int m_uiBottom; // src: GUESS (confidence: medium)
};

// Whether a place is inside a rectangle.
// src: GUESS (confidence: medium) [0x0044cf10]
static __declspec(noinline) bool IsInside(const CellRect_004552d0& kRect, const HexPos_0044dad0& kAt)
{
    return (unsigned int)kAt.m_iX >= kRect.m_uiLeft && (unsigned int)kAt.m_iX < kRect.m_uiRight && (unsigned int)kAt.m_iY >= kRect.m_uiTop && (unsigned int)kAt.m_iY < kRect.m_uiBottom;
}
// The same, written out where it is asked first.
// src: GUESS (confidence: low)
static __forceinline bool IsInsideInline(const CellRect_004552d0& kRect, const HexPos_0044dad0& kAt)
{
    return (unsigned int)kAt.m_iX >= kRect.m_uiLeft && (unsigned int)kAt.m_iX < kRect.m_uiRight && (unsigned int)kAt.m_iY >= kRect.m_uiTop && (unsigned int)kAt.m_iY < kRect.m_uiBottom;
}
// src: GUESS (confidence: low)
struct Cell_004552d0
{
    char m_acUnk00[72];      // src: GUESS (confidence: low)
    unsigned char m_ucEdges; // src: GUESS (confidence: low)
    char m_acUnk49[3];       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CellGrid_004552d0
{
public:
    // Picks the piece (kind and direction) for a place; false when there is none.
    bool PickPiece(const CellRect_004552d0& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const;

private:
    // src: GUESS (confidence: low)
    static __forceinline bool Set(HexPos_0044dad0& kOut, int iKind, int iDirection)
    {
        kOut.m_iX = iKind;
        kOut.m_iY = iDirection;
        return true;
    }

    int m_aiUnk00[28];          // src: GUESS (confidence: low)
    int m_iWidth;               // src: GUESS (confidence: medium)
    int m_iHeight;              // src: GUESS (confidence: medium)
    int m_iUnk78;               // src: GUESS (confidence: low)
    Cell_004552d0* m_pkCells;   // src: GUESS (confidence: medium)
    Cell_004552d0* m_pkBorder;  // src: GUESS (confidence: medium)
};

// Finds the cells of a rectangle of the grid.
// src: GUESS (confidence: low)
struct CellReader_004552d0
{
    // src: GUESS (confidence: low)
    __forceinline CellReader_004552d0(const Cell_004552d0* pkCells, const CellRect_004552d0& kRect)
    {
        m_pkCells = pkCells;
        m_uiRectWidth = kRect.m_uiRight - kRect.m_uiLeft;
        m_pkRect = &kRect;
    }
    // src: GUESS (confidence: low)
    __forceinline const Cell_004552d0* GetCell(const HexPos_0044dad0& kAt) const
    {
        return &m_pkCells[(kAt.m_iY - m_pkRect->m_uiTop) * m_uiRectWidth - m_pkRect->m_uiLeft + kAt.m_iX];
    }
    const Cell_004552d0* m_pkCells;    // src: GUESS (confidence: medium)
    unsigned int m_uiRectWidth;        // src: GUESS (confidence: medium)
    const CellRect_004552d0* m_pkRect; // src: GUESS (confidence: medium)
};

bool CellGrid_004552d0::PickPiece(const CellRect_004552d0& kRect, const HexPos_0044dad0& kPos,
                                  HexPos_0044dad0& kOut) const
{
    HexPos_0044dad0 kNear[3];
    GetNeighbours_0044dad0(kPos, kNear);
    CellReader_004552d0 kCells(m_pkCells, kRect);
    if ((kPos.m_iY & 1) == 0)
    {
        if (!IsInsideInline(kRect, kNear[0]))
        {
            if (IsInsideInline(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                return Set(kOut, 0, 2);
            return false;
        }
        const Cell_004552d0* pkCell = kCells.GetCell(kNear[0]);
        if (pkCell->m_ucEdges & 16)
        {
            if (pkCell->m_ucEdges & 8)
            {
                if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                    return Set(kOut, 1, 3);
                return Set(kOut, 1, 1);
            }
            if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                return Set(kOut, 2, 0);
            if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 1))
                return Set(kOut, 3, 3);
            return Set(kOut, 2, 2);
        }
        if (pkCell->m_ucEdges & 8)
        {
            if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                return Set(kOut, 0, 0);
            if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 1))
                return Set(kOut, 2, 4);
            return Set(kOut, 0, 4);
        }
        if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
        {
            if (kCells.GetCell(kNear[0])->m_ucEdges & 1)
                return Set(kOut, 3, 1);
            return Set(kOut, 0, 2);
        }
        return false;
    }
    if (!IsInsideInline(kRect, kNear[1]))
    {
        if (IsInsideInline(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
            return Set(kOut, 2, 3);
        return false;
    }
    const Cell_004552d0* pkCell = kCells.GetCell(kNear[1]);
    if (pkCell->m_ucEdges & 4)
    {
        if (pkCell->m_ucEdges & 8)
        {
            if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
                return Set(kOut, 3, 0);
            return Set(kOut, 2, 1);
        }
        if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
            return Set(kOut, 0, 1);
        if (IsInside(kRect, kNear[0]) && (kCells.GetCell(kNear[0])->m_ucEdges & 1))
            return Set(kOut, 0, 3);
        return Set(kOut, 3, 2);
    }
    if (pkCell->m_ucEdges & 8)
    {
        if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
            return Set(kOut, 1, 0);
        if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 1))
            return Set(kOut, 1, 4);
        return Set(kOut, 3, 4);
    }
    if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
    {
        if (kCells.GetCell(kNear[1])->m_ucEdges & 1)
            return Set(kOut, 1, 2);
        return Set(kOut, 2, 3);
    }
    return false;
}
#pragma comment(linker, "/include:?PickPiece@CellGrid_004552d0@@QBE_NABUCellRect_004552d0@@ABUHexPos_0044dad0@@AAU3@@Z")
