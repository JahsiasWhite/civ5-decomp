// c5d-cflags: -/GL
// Which of the six edges of a hex are marked: the first three are kept in the hex's own cell, the other three in the cells
// of the neighbours on that side.

// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190 operator+(const HexVector_004c0190& o) const
    {
        return HexVector_004c0190(x + o.x, y + o.y, z + o.z);
    }
    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// The six directions to a hex's neighbours.
// src: GUESS (confidence: medium) [0x00b20ac8]
extern HexVector_004c0190 g_akNeighbours_00b20ac8[];

// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 Turn(const HexVector_004c0190& v) const
    {
        HexVector_004c0190 k;
        k.x = m[0][0] * v.x + m[1][0] * v.y + m[2][0] * v.z + m[3][0];
        k.y = m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z + m[3][1];
         return k;
    }
    int m[4][4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Coord_004b68e0
{
    // src: GUESS (confidence: medium)
    __forceinline Coord_004b68e0(int x, int y) : m_x(x), m_y(y) {}
    int m_x;  // src: GUESS (confidence: medium)
    int m_y;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium)
    __forceinline bool IsInside(int x, int y) const
    {
        return (m_bWrapX || (x >= 0 && x < m_iWidth)) && y >= 0 && y < m_iHeight;
    }
    // src: GUESS (confidence: medium)
    __forceinline Coord_004b68e0 Wrap(int x, int y) const
    {
        if (m_bWrapX)
        {
            while (x < 0)
                x += m_iWidth;
            x %= m_iWidth;
        }
        return Coord_004b68e0(x, y);
    }
    int m_pad40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;       // +0x94, src: GUESS (confidence: medium)
    int m_iHeight;      // +0x98, src: GUESS (confidence: medium)
    bool m_bWrapX;      // +0x9c, src: GUESS (confidence: medium)
};
struct Cell_005fae90
{
    unsigned int m_uiFlags;       // src: GUESS (confidence: low)
    bool m_ab04[2];               // src: GUESS (confidence: low)
    unsigned char m_aucEdges[3];  // +0x06, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_005fae90 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x005fae90]
    Cell_005fae90& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low)
    __forceinline Cell_005fae90& AtWhole_005fd0e0(const HexVector_004c0190& kHex)
    {
        const HexVector_004c0190 kCell = Transform(kHex);
        return At(Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y));
    }
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 CellOf_005fd0e0(const HexVector_004c0190& kHex) const
    {
        const HexVector_004c0190 kCell = Turn(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Cell_005fae90& AtNear_005fd0e0(const HexVector_004c0190& kHex)
    {
        Coord_004b68e0 kPos = CellOf_005fd0e0(kHex);
        if (IsInside(kPos.m_x, kPos.m_y))
        {
            kPos = Wrap(kPos.m_x, kPos.m_y);
            return m_akCells[kPos.m_y * 255 + kPos.m_x];
        }
        return m_kOutside;
    }
    Cell_005fae90 m_akCells[255 * 255];  // +0xa0, src: GUESS (confidence: low)
    Cell_005fae90 m_kOutside;            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class World_005fe770
{
public:
    // src: GUESS (confidence: low) [0x005fd0e0]
    unsigned char GetEdges_005fd0e0(const HexVector_004c0190& kHex);

private:
    char m_ac00000[0xa3bdc];
    CellGrid_005fae90 m_kCells;  // +0xa3bdc, src: GUESS (confidence: low)
};

unsigned char World_005fe770::GetEdges_005fd0e0(const HexVector_004c0190& kHex)
{
    unsigned char ucEdges = 0;
    HexVector_004c0190 kWhole;
    HexVector_004c0190 kAt;
    kWhole.x = kAt.x = kHex.x;
    kWhole.y = kAt.y = kHex.y;
    kWhole.z = kAt.z = kHex.z;
    const Cell_005fae90& kCell = m_kCells.AtWhole_005fd0e0(kWhole);
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (kCell.m_aucEdges[i] & 0xa)
            ucEdges |= 1 << i;
    }
    for (unsigned int i = 3; i < 6; ++i)
    {
        const Cell_005fae90& kOther = m_kCells.AtNear_005fd0e0(kAt + g_akNeighbours_00b20ac8[i]);
        if (kOther.m_aucEdges[i % 3] != 1)
            ucEdges |= 1 << i;
    }
    return ucEdges;
}
