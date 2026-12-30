// c5d-cflags: -/EHsc -/GL
// Works out what one piece of a cell of the map covers, for the brush: a plain stretch between two sides, or a special end.
// src: GUESS (confidence: low)
struct Vec4_0060df80
{
    // src: GUESS (confidence: low)
    Vec4_0060df80() {}
    // src: GUESS (confidence: low)
    Vec4_0060df80(float fX, float fY, float fZ, float fW) : m_fW(fW), m_fZ(fZ), m_fY(fY), m_fX(fX) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Matrix_0060df80
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" Vec4_0060df80* __stdcall D3DXVec4Transform(Vec4_0060df80* pkOut, const Vec4_0060df80* pkVector,
                                                      const Matrix_0060df80* pkMatrix);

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
    char m_ac20[6];  // src: GUESS (confidence: low)
    unsigned char m_aucRoutes[5];  // src: GUESS (confidence: low)
    char m_c2b;  // src: GUESS (confidence: low)
    bool m_b2c;  // src: GUESS (confidence: low)
    unsigned int m_uKind : 3;  // src: GUESS (confidence: low)
    unsigned int m_uRest : 3;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int Getm_uEnds() const { return m_uEnds; }
    unsigned int m_uEnds : 2;  // src: GUESS (confidence: low)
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
    Cell_004c1930& CellAtHex(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};

// src: GUESS (confidence: low)
struct Route_0060df80
{
    int m_iFrom;  // src: GUESS (confidence: low)
    int m_iTo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00967a30]
extern const Route_0060df80 g_akRoutes_00967a30[];

// src: GUESS (confidence: low)
struct Points_0060df80
{
    // src: GUESS (confidence: low)
    __forceinline void clear() { m_uiSize = 0; }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_004c0b50
{
private:
    // src: GUESS (confidence: low) [0x0060df80]
    void Prepare(const HexVector_004c0190& kHex, unsigned int uiPiece);
    // src: GUESS (confidence: low) [0x0060d580]
    void PrepareEnd(const HexVector_004c0190& kHex, unsigned int uiPiece);
    // src: GUESS (confidence: low) [0x0060c300]
    bool PaintBetween(HexVector_004c0190 kHex, int iFrom, int iTo);
    // src: GUESS (confidence: low) [0x0060cbd0]
    void FinishBrush(Points_0060df80& kPoints);

    int m_ai000[0x15];  // src: GUESS (confidence: low)
    Matrix_0060df80 m_kToWorld;  // src: GUESS (confidence: low)
    int m_ai094[0x35];  // src: GUESS (confidence: low)
    CellGrid_004c1930 m_kCells;  // src: GUESS (confidence: low)
    char m_ac000208[0x1fbff0 - 0x208];  // src: GUESS (confidence: low)
    Points_0060df80 m_kBrush;  // src: GUESS (confidence: low)
  // src: GUESS (confidence: low)
};

void Map_004c0b50::Prepare(const HexVector_004c0190& kHex, unsigned int uiPiece)
{
    {
        Vec4_0060df80 kWorld;
        D3DXVec4Transform(&kWorld, &Vec4_0060df80((float)kHex.x, (float)kHex.y, (float)kHex.z, 1.0f), &m_kToWorld);
    }
    Cell_004c1930& kCell = m_kCells.CellAtHex(kHex);
    if (0 != kCell.m_uEnds)
    {
        PrepareEnd(kHex, uiPiece);
        return;
    }
    m_kBrush.clear();
    {
        Points_0060df80& kPoints = m_kBrush;
        PaintBetween(kHex, g_akRoutes_00967a30[kCell.m_aucRoutes[uiPiece]].m_iFrom,
                     g_akRoutes_00967a30[kCell.m_aucRoutes[uiPiece]].m_iTo);
        FinishBrush(kPoints);
    }
}
