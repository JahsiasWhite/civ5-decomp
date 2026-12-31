// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// One row of the second movement grid: tells for each plot from its flags how it can be crossed and what lies on it.
// src: GUESS (confidence: low)
struct Point_00526820
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_00526820
{
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapPlot_00526820
{
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_00526950
{
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(const Point_00526820& kAt) const
    {
        return kAt.m_iX >= 0 && kAt.m_iX < m_kSize.m_iWidth && kAt.m_iY >= 0 && kAt.m_iY < m_kSize.m_iHeight;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetFlags(const Point_00526820& kAt) const
    {
        return m_pkPlots[m_kSize.m_iHeight * kAt.m_iX + kAt.m_iY].m_uiFlags;
    }
    char m_ac00[0x94];  // src: GUESS (confidence: low)
    Size_00526820 m_kSize;  // src: GUESS (confidence: low)
    MapPlot_00526820* m_pkPlots;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c11b7c]
extern Map_00526950* g_pkMap_00c11b7c;
// src: GUESS (confidence: low)
struct Step_00526950
{
    // src: GUESS (confidence: low)
    __forceinline Step_00526950() { m_iY = 0; m_iX = 0; }
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucSide;  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_00526950
{
    // src: GUESS (confidence: low)
    __forceinline Cell_00526950() : m_ucMove(4) { m_uc84 = 0; m_uc80 = 0; }
    Step_00526950 m_akSteps[6];  // src: GUESS (confidence: low)
    char m_ac48[0x30];  // src: GUESS (confidence: low)
    unsigned char m_ucMove;  // src: GUESS (confidence: low)
    unsigned char m_aucMove[3];  // src: GUESS (confidence: low)
    unsigned char m_ucFeature;  // src: GUESS (confidence: low)
    unsigned char m_aucFeature[3];  // src: GUESS (confidence: low)
    unsigned char m_uc80;  // src: GUESS (confidence: low)
    char m_ac81[3];  // src: GUESS (confidence: low)
    unsigned char m_uc84;  // src: GUESS (confidence: low)
    char m_ac85[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_00526950
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Set(Point_00526820 kAt, const Cell_00526950& kCell)
    {
        if (m_bWrapX)
        {
            while (kAt.m_iX < 0)
                kAt.m_iX += m_kSize.m_iWidth;
            kAt.m_iX %= m_kSize.m_iWidth;
        }
        m_akCells[kAt.m_iY * 255 + kAt.m_iX] = kCell;
    }
    char m_ac00[0x94];  // src: GUESS (confidence: low)
    Size_00526820 m_kSize;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
    Cell_00526950 m_akCells[255 * 255];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c11b78]
extern CellGrid_00526950* g_pkCells_00c11b78;
// src: GUESS (confidence: low)
class Row_00526950
{
public:
    // src: GUESS (confidence: low) [0x00526950]
    void Run_00526950(int iWorker);
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iRow;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
void Row_00526950::Run_00526950(int iWorker)
{
    Point_00526820 kPoint;
    Cell_00526950 kCell;
    kPoint.m_iY = m_iRow;
    for (kPoint.m_iX = 0; kPoint.m_iX < m_iWidth; ++kPoint.m_iX)
    {
        kCell.m_ucMove = 2;
        if (g_pkMap_00c11b7c->IsInside(kPoint))
        {
            const unsigned int uiFlags = g_pkMap_00c11b7c->GetFlags(kPoint);
            if (uiFlags & 0xf3ef9fff)
                kCell.m_ucMove = 0;
            else if (uiFlags & 0x0c102000)
                kCell.m_ucMove = 1;
            else if (uiFlags & 0x4000)
                kCell.m_ucMove = 2;
            kCell.m_aucMove[0] = 0;
            kCell.m_aucMove[1] = 0;
            kCell.m_aucMove[2] = 0;
            kCell.m_aucFeature[0] = 0;
            kCell.m_aucFeature[1] = 0;
            kCell.m_aucFeature[2] = 0;
            if (uiFlags & 0xf3ef9fff)
                kCell.m_ucFeature = 0;
            else if (uiFlags & 0x106000)
                kCell.m_ucFeature = 12;
            if (uiFlags & 0x400)
            {
                kCell.m_ucFeature = 11;
                kCell.m_aucMove[0] = 2;
                kCell.m_aucMove[1] = 2;
                kCell.m_aucMove[2] = 2;
            }
            else if (uiFlags & 1)
                kCell.m_ucFeature = 1;
            else if (uiFlags & 0x20)
                kCell.m_ucFeature = 2;
            else if (uiFlags & 2)
                kCell.m_ucFeature = 3;
            else if (uiFlags & 0x40)
                kCell.m_ucFeature = 4;
            else if (uiFlags & 0x10)
                kCell.m_ucFeature = 5;
            else if (uiFlags & 0x200)
                kCell.m_ucFeature = 6;
            else if (uiFlags & 4)
                kCell.m_ucFeature = 7;
            else if (uiFlags & 0x80)
                kCell.m_ucFeature = 8;
            else if (uiFlags & 8)
                kCell.m_ucFeature = 9;
            else if (uiFlags & 0x100)
                kCell.m_ucFeature = 10;
        }
        g_pkCells_00c11b78->Set(kPoint, kCell);
    }
}
