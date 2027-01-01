// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// One row of the river grid: finds for each used corner of a plot the edges that come next, one way and the other.
// src: GUESS (confidence: low)
struct Hex_005284e0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005284e0() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005284e0(const Hex_005284e0& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY), m_iZ(kOther.m_iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005284e0(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0(int iX, int iY) : m_x(iX), m_y(iY) {}

    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_005284e0
{
    // src: GUESS (confidence: low)
    __forceinline Edge_005284e0() {}
    // src: GUESS (confidence: low)
    __forceinline Edge_005284e0(Hex_005284e0 kHex, int iSide) : m_kHex(kHex), m_iSide(iSide) {}

    Hex_005284e0 m_kHex;  // src: GUESS (confidence: low)
    int m_iSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_005284e0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005284e0 Transform(const Hex_005284e0& kHex) const
    {
        Hex_005284e0 kResult;
        kResult.m_iX = m_aai[0][0] * kHex.m_iX + m_aai[1][0] * kHex.m_iY + m_aai[2][0] * kHex.m_iZ + m_aai[3][0];
        kResult.m_iY = m_aai[2][1] * kHex.m_iZ + m_aai[1][1] * kHex.m_iY + m_aai[0][1] * kHex.m_iX + m_aai[3][1];
        kResult.m_iZ = m_aai[0][2] * kHex.m_iX + m_aai[1][2] * kHex.m_iY + m_aai[2][2] * kHex.m_iZ + m_aai[3][2];
        return kResult;
    }

    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// An edge as the cells keep it: the plot and the side.
// src: GUESS (confidence: low)
struct Link_005284e0
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_cSide = -1;
        m_bUsed = false;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(const Edge_005284e0& kEdge);

    bool m_bUsed;  // src: GUESS (confidence: low)
    char m_cSide;  // src: GUESS (confidence: low)
    Coord_004b68e0 m_kAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_00526770
{
    Link_005284e0 m_akNext[3];  // src: GUESS (confidence: low)
    Link_005284e0 m_akPrevious[3];  // src: GUESS (confidence: low)
    int m_ai48[15];  // src: GUESS (confidence: low)
    unsigned char m_ucCorners;  // src: GUESS (confidence: low)
    unsigned char m_aucCorners[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_00526770
{
public:
    // src: GUESS (confidence: low)
    Cell_00526770& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low)
    Edge_005284e0 GetNextEdge_005284e0(Edge_005284e0 kEdge, bool bForward);
    // src: GUESS (confidence: low)
    __forceinline Hex_005284e0 GetHex_005284e0(Coord_004b68e0 kPos) const
    {
        kPos.m_x -= kPos.m_y >> 1;
        const Hex_005284e0 kCell(kPos.m_x, kPos.m_y);
        const Hex_005284e0 kHex = m_kFromGrid.Transform(kCell);
        return Hex_005284e0(kHex.m_iX, kHex.m_iY);
    }
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 GetCell_005284e0(Hex_005284e0 kHex) const
    {
        const Hex_005284e0& kCell = m_kToGrid.Transform(kHex);
        return Coord_004b68e0(kCell.m_iX + (kCell.m_iY >> 1), kCell.m_iY);
    }

    HexMatrix_005284e0 m_kToGrid;  // src: GUESS (confidence: low)
    HexMatrix_005284e0 m_kFromGrid;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern CellGrid_00526770* g_pkCells_00c11b88;

// src: GUESS (confidence: low)
__forceinline void Link_005284e0::Set(const Edge_005284e0& kEdge)
{
    const Hex_005284e0 kHex = kEdge.m_kHex;
    m_cSide = (char)kEdge.m_iSide;
    m_kAt = g_pkCells_00c11b88->GetCell_005284e0(kHex);
}

// src: GUESS (confidence: low)
class Row_005284e0
{
public:
    // src: GUESS (confidence: low)
    void Run_005284e0(int iWorker);

private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iRow;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
};

void Row_005284e0::Run_005284e0(int iWorker)
{
    Coord_004b68e0 kPos;
    kPos.m_y = m_iRow;
    for (kPos.m_x = 0; kPos.m_x < m_iWidth; ++kPos.m_x)
    {
        CellGrid_00526770* pkGrid = g_pkCells_00c11b88;
        Cell_00526770& kCell = pkGrid->At(kPos);
        const Hex_005284e0 kPlot = pkGrid->GetHex_005284e0(kPos);
        const Hex_005284e0 kHex(kPlot.m_iX, kPlot.m_iY);
        Edge_005284e0 kNext;
        Edge_005284e0 kPrevious;
        for (unsigned int i = 0; i < 3; ++i)
        {
            kCell.m_akNext[i].Clear();
            kCell.m_akPrevious[i].Clear();
            if (i < kCell.m_ucCorners)
            {
                const int iCorner = kCell.m_aucCorners[i] % 12;
                if (iCorner < 6)
                {
                    kNext = g_pkCells_00c11b88->GetNextEdge_005284e0(Edge_005284e0(kHex, i), true);
                    kCell.m_akNext[i].Set(kNext);
                    kPrevious = g_pkCells_00c11b88->GetNextEdge_005284e0(Edge_005284e0(kHex, i), false);
                    kCell.m_akPrevious[i].Set(kPrevious);
                }
                else
                {
                    kNext = g_pkCells_00c11b88->GetNextEdge_005284e0(Edge_005284e0(kHex, i), false);
                    kCell.m_akNext[i].Set(kNext);
                    kPrevious = g_pkCells_00c11b88->GetNextEdge_005284e0(Edge_005284e0(kHex, i), true);
                    kCell.m_akPrevious[i].Set(kPrevious);
                }
            }
        }
    }
}
