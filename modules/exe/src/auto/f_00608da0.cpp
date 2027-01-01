// c5d-cflags: -/GL
// Takes the mark away from every cell of the grid. The grid counts as full size while that is done.

// src: GUESS (confidence: low)
struct Coord_00608da0
{
    // src: GUESS (confidence: low)
    Coord_00608da0() {}
    // src: GUESS (confidence: low)
    Coord_00608da0(int x, int y) : m_x(x), m_y(y) {}

    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct MapGrid_00608da0
{
    // src: GUESS (confidence: low)
    Coord_00608da0 WrapCoord(Coord_00608da0 kPos) const
    {
        if (m_bWrapX)
        {
            while (kPos.m_x < 0)
                kPos.m_x += m_kSize.m_x;
            kPos.m_x %= m_kSize.m_x;
        }
        return kPos;
    }
    // src: GUESS (confidence: low)
    bool IsInside(Coord_00608da0 k) const
    {
        return (m_bWrapX || (k.m_x >= 0 && k.m_x < m_kSize.m_x)) && k.m_y >= 0 && k.m_y < m_kSize.m_y;
    }

    int m_pad0[0x25];  // src: GUESS (confidence: low)
    Coord_00608da0 m_kSize;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_00608da0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CellGrid_00608da0 : public MapGrid_00608da0
{
public:
    // src: GUESS (confidence: low)
    Cell_00608da0& At(Coord_00608da0 kPos)
    {
        if (IsInside(kPos))
        {
            kPos = WrapCoord(kPos);
            return m_aakCells[kPos.m_y][kPos.m_x];
        }
        return m_kOutside;
    }
    // src: GUESS (confidence: low)
    void Set(Coord_00608da0 kPos, const Cell_00608da0& kValue)
    {
        kPos = WrapCoord(kPos);
        Cell_00608da0& kCell = m_aakCells[kPos.m_y][kPos.m_x];
        kCell = kValue;
    }

    Cell_00608da0 m_aakCells[255][255];  // src: GUESS (confidence: low)
    Cell_00608da0 m_kOutside;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00608da0
{
public:
    // src: GUESS (confidence: low)
    void ClearMarks_00608da0();
    // src: GUESS (confidence: low)
    CellGrid_00608da0& GetCells() const { return *m_pkCells; }

    int m_ai00[5];  // src: GUESS (confidence: low)
    CellGrid_00608da0* m_pkCells;  // src: GUESS (confidence: low)
};

void Object_00608da0::ClearMarks_00608da0()
{
    const Coord_00608da0 kOldSize = GetCells().m_kSize;
    GetCells().m_kSize = Coord_00608da0(255, 255);
    for (int x = 0; x < 255; ++x)
    {
        for (int y = 0; y < 255; ++y)
        {
            const Coord_00608da0 kPos(x, y);
            Cell_00608da0& kCell = GetCells().At(kPos);
            kCell.m_iFlags &= ~8;
            GetCells().Set(kPos, kCell);
        }
    }
    GetCells().m_kSize = kOldSize;
}
