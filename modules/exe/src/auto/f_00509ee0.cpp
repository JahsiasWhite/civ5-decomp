// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// c5d-review: the wrapped coordinate is seen as the position types of the two grids; see the note below.
// Copies the heights and kinds of a piece of terrain into the map.

// src: GUESS (confidence: medium)
struct Coord_00548980
{
    int m_x;  // src: GUESS (confidence: medium)
    int m_y;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct CellPos_00509c40
{
    unsigned int m_uiX;  // src: GUESS (confidence: low)
    unsigned int m_uiY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_00510aa0
{
    unsigned int m_uiX;  // src: GUESS (confidence: low)
    unsigned int m_uiY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TileGrid_00509c40
{
public:
    // src: GUESS (confidence: low) [0x00509c40]
    void SetValue(const unsigned short* pValue, const CellPos_00509c40& kPos);

    int m_ai[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00509100;
// src: GUESS (confidence: medium)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID>
class FDataField
{
public:
    // src: GUESS (confidence: low) [0x00509d00]
    void SetValue(const T& kValue, const Size_00510aa0& kPos);

    int m_ai[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_00548980
{
    // src: GUESS (confidence: medium) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;

    int m_ai00[3];                                             // src: GUESS (confidence: low)
    TileGrid_00509c40 m_kTiles;                                // +0x0c  src: GUESS (confidence: low)
    FDataField<char, Elem_00509100, 16, 0x2b, 0x10a> m_kBytes;  // +0x4c  src: GUESS (confidence: low)
};

// The wrapped place is passed on as the grids' own types, which have the same two numbers.
// src: GUESS (confidence: low)
static inline void SetTile_00509ee0(MapGrid_00548980* pkMap, unsigned short usValue, int iX, int iY)
{
    pkMap->m_kTiles.SetValue(&usValue, reinterpret_cast<const CellPos_00509c40&>(pkMap->WrapCoord(iX, iY)));
}
// src: GUESS (confidence: low)
static inline void SetByte_00509ee0(MapGrid_00548980* pkMap, char cValue, int iX, int iY)
{
    pkMap->m_kBytes.SetValue(cValue, reinterpret_cast<const Size_00510aa0&>(pkMap->WrapCoord(iX, iY)));
}

// src: GUESS (confidence: low) [0x00a2a434]
extern unsigned int g_gridSize_00a2a434;

// src: GUESS (confidence: low)
struct Point_00509ee0
{
    float m_fHeight;     // src: GUESS (confidence: low)
    float m_fScale;      // src: GUESS (confidence: low)
    char m_c8;           // src: GUESS (confidence: low)
    char m_cKind;        // src: GUESS (confidence: low)
    char m_ac0a[2];      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Piece_00509ee0
{
public:
    // src: GUESS (confidence: low) [0x00509ee0]
    void CopyToMap();

    char m_ac000[0x7e4];               // src: GUESS (confidence: low)
    const Point_00509ee0* m_pkPoints;  // +0x7e4  src: GUESS (confidence: low)
    int m_i7e8;                        // src: GUESS (confidence: low)
    float m_fBase;                     // +0x7ec  src: GUESS (confidence: low)
    int m_ai7f0[3];                    // src: GUESS (confidence: low)
    int m_iLeft;                       // +0x7fc  src: GUESS (confidence: low)
    int m_iTop;                        // +0x800  src: GUESS (confidence: low)
    int m_ai804[2];                    // src: GUESS (confidence: low)
    MapGrid_00548980* m_pkMap;         // +0x80c  src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00509ee0]
void Piece_00509ee0::CopyToMap()
{
    for (unsigned int uiY = 0; uiY < g_gridSize_00a2a434; ++uiY)
    {
        for (unsigned int uiX = 0; uiX < g_gridSize_00a2a434; ++uiX)
        {
            const Point_00509ee0& kPoint = m_pkPoints[uiY * 64 + uiX];
            const int iX = m_iLeft + uiX;
            const int iY = m_iTop + uiY;
            SetTile_00509ee0(m_pkMap, (unsigned short)((kPoint.m_fHeight / kPoint.m_fScale + m_fBase) * 65535.0), iX,
                             iY);
            SetByte_00509ee0(m_pkMap, kPoint.m_cKind, iX, iY);
        }
    }
}
