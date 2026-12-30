// c5d-cflags: -/EHsc -/GL
// Empties one cell of the map, its terrain too, and paints it and its six neighbours again.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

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
    int m_pad40[0x15];  // src: GUESS (confidence: low)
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
    unsigned char m_ac28[3];  // src: GUESS (confidence: low)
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
    __forceinline Cell_004c1930& CellAtHexInline(const HexVector_004c0190& kHex)
    {
        const HexVector_004c0190 v(kHex);
        HexVector_004c0190 k(v.x, v.y, v.z);
        const int iX = m[0][0] * k.x + m[1][0] * k.y + m[2][0] * k.z + m[3][0];
        k.y = m[0][1] * k.x + m[1][1] * k.y + m[2][1] * k.z + m[3][1];
        k.x = iX;
        Coord_004b68e0 kPos = {(k.y >> 1) + k.x, k.y};
        return At(kPos);
    }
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
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(unsigned int uiPiece);
};

// src: GUESS (confidence: low)
class Pool_005208d0;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;

// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 Plus_0060e6f0(const HexVector_004c0190& a,
                                               const HexVector_0060a330& b) { return HexVector_004c0190(a.x + b.x,
                                                       a.y + b.y, a.z + b.z); }
// src: GUESS (confidence: low)
struct Brush_0060db40;

// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e090]
    void Clear(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060e6f0]
    void Reset(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060e160]
    void Plan_0060e160(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060c230]
    void Paint_0060c230(const HexVector_004c0190& kHex);

private:
    // src: GUESS (confidence: low) [0x0060df80]
    void Prepare(const HexVector_004c0190& kHex, unsigned int uiPiece);
    // src: GUESS (confidence: low) [0x0060db40]
    void Paint(Brush_0060db40* pkBrush, unsigned char ucStyle, int iKind);

    char m_ac000000[0x168];  // src: GUESS (confidence: low)
    CellGrid_004c1930 m_kCells;  // src: GUESS (confidence: low)
    char m_ac000208[0x1fbff0 - 0x208];  // src: GUESS (confidence: low)
    int m_iBrush;  // src: GUESS (confidence: low)
};

void Map_004c0b50::Reset(const HexVector_004c0190& kHex)
{
    Cell_004c1930& kCell = m_kCells.CellAtHex(kHex);
    for (unsigned int i = 0; i < 5; ++i)
    {
        if (kCell.m_auiPieces[i] != -1)
        {
            Prepare(kHex, i);
            Paint((Brush_0060db40*)&m_iBrush, kCell.m_uStyle, 0);
            ((Pool_0059b890&)g_kObject_00b9bb90).Free(kCell.m_auiPieces[i]);
            kCell.m_auiPieces[i] = -1;
        }
    }
    Paint_0060c230(kHex);
    Cell_004c1930& kSame = m_kCells.CellAtHexInline(kHex);
    kSame.m_uKind = 0;
    kSame.m_bPainted = 0;
    kSame.m_b2c = false;
    kSame.m_ucTerrain = 0xff;
    for (unsigned int i = 0; i < 5; ++i)
        kSame.m_auiPieces[i] = -1;
    for (unsigned int i = 0; i < 6; ++i)
    {
        const HexVector_004c0190 kSum = Plus_0060e6f0(kHex, g_akHexDirections_0060a330[i]);
        const HexVector_004c0190 kNext(kSum);
        Clear(kNext);
        Plan_0060e160(kNext);
        Paint_0060c230(kNext);
    }
}
