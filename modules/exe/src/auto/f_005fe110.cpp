// c5d-cflags: -/EHsc -/GL
// Works out what each tile of the view shows at its two corners, from the marks around the corner: those of the tile and of the
// two neighbours that share it.

// A hex in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    // src: GUESS (confidence: low)
    HexVector_0060a330() {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_0060a330(const HexVector_0060a330& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_0060a330 operator+(const HexVector_0060a330& o) const { return HexVector_0060a330(x + o.x,
            y + o.y, z + o.z); }
    int x, y, z;  // src: GUESS (confidence: low)
};
// The six directions from a hex.
extern HexVector_0060a330 g_akHexDirections_0060a330[6];  // src: GUESS (confidence: low) [0x00b20ac8]
// src: GUESS (confidence: low)
struct Coord_005fe110
{
    // src: GUESS (confidence: low)
    Coord_005fe110() {}
    // src: GUESS (confidence: low)
    Coord_005fe110(int iX, int iY) : m_x(iX), m_y(iY) {}
    int m_x, m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_005fe110
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_0060a330 Transform(const HexVector_0060a330& v) const
    {
        HexVector_0060a330 k;
        const int iX = m[0][0] * v.x + m[1][0] * v.y + m[2][0] * v.z + m[3][0];
        k.x = iX;
        k.y = m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z + m[3][1];
        k.z = -(k.x + k.y);
        return k;
    }
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tile_005fe110
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned char m_aucCorners[2];  // src: GUESS (confidence: low)
    unsigned char m_aucMarks[6];  // src: GUESS (confidence: low)
};
// A grid of tiles, shaped like the map and with room for 255 x 255 of them.
// src: GUESS (confidence: low)
struct Grid_005ff100
{
    // src: GUESS (confidence: low)
    __forceinline const Coord_005fe110& GetSize() const { return m_kSize; }
    // src: GUESS (confidence: low)
    __forceinline HexVector_0060a330 GetHex(Coord_005fe110 kPos) const
    {
        kPos.m_x -= kPos.m_y >> 1;
        return m_kFromGrid.Transform(HexVector_0060a330(kPos.m_x, kPos.m_y));
    }
    // src: GUESS (confidence: low)
    __forceinline Coord_005fe110 GetCell(const HexVector_0060a330& kHex) const
    {
        const HexVector_0060a330 kCell = m_kToGrid.Transform(kHex);
        return Coord_005fe110(kCell.x + (kCell.y >> 1), kCell.y);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(Coord_005fe110 kPos) const
    {
        return (m_bWrapX || (kPos.m_x >= 0 && kPos.m_x < m_kSize.m_x)) && kPos.m_y >= 0 && kPos.m_y < m_kSize.m_y;
    }
    // The place of a tile; x wraps around when the map does.
    // src: GUESS (confidence: low)
    __forceinline int GetIndex(Coord_005fe110 kPos) const
    {
        if (m_bWrapX)
        {
            while (kPos.m_x < 0)
                kPos.m_x += m_kSize.m_x;
            kPos.m_x %= m_kSize.m_x;
        }
        return kPos.m_y * 255 + kPos.m_x;
    }
    // src: GUESS (confidence: low)
    __forceinline Tile_005fe110& GetTile(Coord_005fe110 kPos)
    {
        if (IsInside(kPos))
            return m_akTiles[GetIndex(kPos)];
        return m_kOutside;
    }
    HexMatrix_005fe110 m_kToGrid;  // src: GUESS (confidence: low)
    HexMatrix_005fe110 m_kFromGrid;  // src: GUESS (confidence: low)
    int m_ai80[5];  // src: GUESS (confidence: low)
    Coord_005fe110 m_kSize;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
    Tile_005fe110 m_akTiles[255 * 255];  // src: GUESS (confidence: low)
    Tile_005fe110 m_kOutside;  // src: GUESS (confidence: low)
};
// The two neighbours at a corner: the directions to them.
// src: GUESS (confidence: low)
struct CornerPair_005fe110
{
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
extern const CornerPair_005fe110 g_akCornerPairs_005fe110[2];  // src: GUESS (confidence: low) [0x0096721c]
// Which of a tile's six corners it is, seen from the tile and from each of the neighbours.
extern const int g_aaiCornerSides_005fe110[2][3];  // src: GUESS (confidence: low) [0x0096722c]

// src: GUESS (confidence: low)
// What a tile shows at one of its two corners.
static __forceinline unsigned char& Corner_005fe110(Tile_005fe110* const& pkTile, const unsigned int& i)
{
    return pkTile->m_aucCorners[i];
}
// src: GUESS (confidence: low)
class View_005ff100
{
public:
    // src: GUESS (confidence: low) [0x005fe110]
    void Update();

    char m_ac00000[0xa3bdc];  // src: GUESS (confidence: low)
    Grid_005ff100 m_kGrid;  // src: GUESS (confidence: low)
};

void View_005ff100::Update()
{
    Coord_005fe110 kPos(0, 0);
    const Coord_005fe110 kSize = m_kGrid.GetSize();
    for (kPos.m_x = 0; kPos.m_x < kSize.m_x; ++kPos.m_x)
    {
        for (kPos.m_y = 0; kPos.m_y < kSize.m_y; ++kPos.m_y)
        {
            const HexVector_0060a330 kAt = m_kGrid.GetHex(kPos);
            const HexVector_0060a330 kHex(kAt.x, kAt.y, kAt.z);
            Tile_005fe110* pkTile = &m_kGrid.GetTile(kPos);
            for (unsigned int i = 0; i < 2; ++i)
            {
                const HexVector_0060a330 kHex1 = kHex + g_akHexDirections_0060a330[g_akCornerPairs_005fe110[i].m_iFirst];
                const HexVector_0060a330 kHex2 = kHex + g_akHexDirections_0060a330[g_akCornerPairs_005fe110[i].m_iSecond];
                const Tile_005fe110& kTile1 = m_kGrid.GetTile(m_kGrid.GetCell(kHex1));
                const Tile_005fe110& kTile2 = m_kGrid.GetTile(m_kGrid.GetCell(kHex2));
                const unsigned char uc0 = pkTile->m_aucMarks[g_aaiCornerSides_005fe110[i][0]];
                const int bA = (uc0 & 0x11)
                    || (kTile1.m_aucMarks[g_aaiCornerSides_005fe110[i][1]] & 0x11)
                    || (kTile2.m_aucMarks[g_aaiCornerSides_005fe110[i][2]] & 0x11);
                const int bB = (uc0 & 2)
                    || (kTile1.m_aucMarks[g_aaiCornerSides_005fe110[i][1]] & 2)
                    || (kTile2.m_aucMarks[g_aaiCornerSides_005fe110[i][2]] & 2);
                const int bC = (uc0 & 8)
                    && (kTile1.m_aucMarks[g_aaiCornerSides_005fe110[i][1]] & 8)
                    && (kTile2.m_aucMarks[g_aaiCornerSides_005fe110[i][2]] & 8);
                const int bD = (uc0 & 0x10)
                    || (kTile1.m_aucMarks[g_aaiCornerSides_005fe110[i][1]] & 0x10)
                    || (kTile2.m_aucMarks[g_aaiCornerSides_005fe110[i][2]] & 0x10);
                if (bC)
                    Corner_005fe110(pkTile, i) = 8;
                else if (bA)
                {
                    if (bB)
                        Corner_005fe110(pkTile, i) = 0x20;
                }
                else if (bB)
                    Corner_005fe110(pkTile, i) = 2;
                if (bD)
                    Corner_005fe110(pkTile, i) |= 0x10;
            }
        }
    }
}
