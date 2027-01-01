// c5d-cflags: -/EHsc -/GL
// While the map notes its changes: adds a hex to the list of hexes to be painted anew, if it is not there yet and its cell has something on its sides.

// src: GUESS (confidence: low)
inline void* operator new(unsigned int, void* p) { return p; }

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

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
    int m_ai20[3];  // src: GUESS (confidence: low)
    bool m_b2c;  // src: GUESS (confidence: low)
    unsigned int m_uKind : 3;  // src: GUESS (confidence: low)
    unsigned int m_uSides : 3;  // src: GUESS (confidence: low)
    unsigned int m_uRest : 2;  // src: GUESS (confidence: low)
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
    __forceinline Cell_004c1930& CellAtHex(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};

// src: GUESS (confidence: low)
struct Plot_0060c230
{
    // src: GUESS (confidence: low)
    __forceinline Plot_0060c230(short sX, short sY) : m_sX(sX), m_sY(sY) {}
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Plot_0060c230& k) const { return m_sX == k.m_sX && m_sY == k.m_sY; }
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Plots_0060c230
{
public:
    // src: GUESS (confidence: low) [0x0060bad0]
    void GrowSize(unsigned int uiSize);

    Plot_0060c230* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060c230]
    void Paint_0060c230(const HexVector_004c0190& kHex);

private:
    Plots_0060c230 m_kChanged;  // src: GUESS (confidence: low)
    int m_iNotes;  // src: GUESS (confidence: low)
    char m_ac000010[0x168 - 0x10];  // src: GUESS (confidence: low)
    CellGrid_004c1930 m_kCells;  // src: GUESS (confidence: low)
};

void Map_004c0b50::Paint_0060c230(const HexVector_004c0190& kHex)
{
    if (m_iNotes == 0)
        return;
    const Plot_0060c230 kPlot((short)kHex.x, (short)kHex.y);
    const unsigned int uiSize = m_kChanged.m_uiSize;
    unsigned int uiFound = 0;
    for (unsigned int i = 0; i < uiSize; ++i)
    {
        if (m_kChanged.m_pkData[i] == kPlot)
            uiFound = 1;
    }
    if (uiFound == 0 && m_kCells.CellAtHex(kHex).m_uSides != 0)
    {
        if (uiSize == m_kChanged.m_uiMaximum)
            m_kChanged.GrowSize(m_kChanged.m_uiMaximum);
        new (m_kChanged.m_pkData + m_kChanged.m_uiSize) Plot_0060c230(kPlot);
        ++m_kChanged.m_uiSize;
    }
}
