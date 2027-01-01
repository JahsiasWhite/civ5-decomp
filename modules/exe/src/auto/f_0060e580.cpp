// c5d-cflags: -/EHsc -/GL
// Gives one cell of the map its terrain and style, and builds and paints it and its six neighbours again.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190& operator+=(const HexVector_004c0190& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    HexMatrix_004c0190 m_kBack;  // src: GUESS (confidence: low)
    int m_pad80[5];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_004c1930
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_auiPieces[5];  // src: GUESS (confidence: low)
    int m_ai20[2];  // src: GUESS (confidence: low)
    unsigned char m_auc28[3];  // src: GUESS (confidence: low)
    unsigned char m_ucTerrain;  // src: GUESS (confidence: low)  // src: GUESS (confidence: low)
    bool m_b2c;  // src: GUESS (confidence: low)
    unsigned int m_uKind : 3;  // src: GUESS (confidence: low)
    unsigned int m_bPainted : 1;  // src: GUESS (confidence: low)
    unsigned int m_uRest : 4;  // src: GUESS (confidence: low)
    unsigned int m_uStyle : 3;  // src: GUESS (confidence: low)
    unsigned int m_uOther : 21;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CellGrid_004c1930 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c1930]
    Cell_004c1930& At(Coord_004b68e0 kPos);

    // src: GUESS (confidence: low)
    Cell_004c1930& CellAtHex(const HexVector_004c0190& kHexIn) { return CellAtHexCopy(kHexIn); }
    // src: GUESS (confidence: low)
    __forceinline Cell_004c1930& CellAtHexCopy(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};

// src: GUESS (confidence: low)
struct Cube_004c0b50
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e090]
    void Clear(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060e160]
    void Update_0060e160(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060c230]
    void Paint_0060c230(const HexVector_004c0190& kHex);

private:
    // src: GUESS (confidence: low) [0x0060e580]
    void Set(const Cube_004c0b50& kPos, unsigned char ucTerrain, unsigned char ucStyle);

    char m_ac000000[0x168];  // src: GUESS (confidence: low)
    CellGrid_004c1930 m_kCells;  // src: GUESS (confidence: low)
};

void Map_004c0b50::Set(const Cube_004c0b50& kPos, unsigned char ucTerrain, unsigned char ucStyle)
{
    const HexVector_004c0190& kHex = (const HexVector_004c0190&)kPos;
    Cell_004c1930& kCell = m_kCells.CellAtHex(kHex);
    if (ucStyle == 4 || ucStyle == 5)
        return;
    kCell.m_ucTerrain = ucTerrain;
    kCell.m_uStyle = ucStyle;
    kCell.m_bPainted = 1;
    for (unsigned int i = 0; i < 6; ++i)
    {
        HexVector_004c0190 kSum((const HexVector_004c0190&)g_akHexDirections_0060a330[i]);
        kSum += kHex;
        // To the column and row, and back to a hex.
        HexVector_004c0190 kCellHex = m_kCells.Transform(kSum);
        Coord_004b68e0& kPlace = (Coord_004b68e0&)kCellHex;
        kPlace.m_x = kCellHex.x + (kCellHex.y >> 1);
        Coord_004b68e0 kCoord = kPlace;
        kCoord.m_x -= kCoord.m_y >> 1;
        HexVector_004c0190 kBack = m_kCells.m_kBack.Transform(HexVector_004c0190(kCoord.m_x, kCoord.m_y));
        const HexVector_004c0190 kNext(kBack.x, kBack.y);
        Clear(kNext);
        Update_0060e160(kNext);
        Paint_0060c230(kNext);
    }
    Clear(kHex);
    Update_0060e160(kHex);
    Paint_0060c230(kHex);
}
