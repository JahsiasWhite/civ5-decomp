// c5d-cflags: -/EHsc -/GL
// Marks the plots on both sides of every edge of the map's borders for the fine patches.
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low)
struct Hex_005b6200
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005b6200() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b6200(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b6200(const Hex_005b6200& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline int& operator[](int i) { return (&x)[i]; }
    // src: GUESS (confidence: low)
    __forceinline Hex_005b6200 operator+(const HexVector_0060a330& k) const { return Hex_005b6200(x + k.x, y + k.y,
            z + k.z); }
    // src: GUESS (confidence: low)
    __forceinline Hex_005b6200& operator+=(const HexVector_0060a330& k) { x += k.x; y += k.y; z += k.z; return *this; }
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_005b6200
{
    // src: GUESS (confidence: low)
    __forceinline Edge_005b6200(const Edge_005b6200& k) : m_kHex(k.m_kHex), m_iDirection(k.m_iDirection) {}
    Hex_005b6200 m_kHex;  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_005b6200
{
    // src: GUESS (confidence: low)
    __forceinline Coord_005b6200(int iX, int iY) : x(iX), y(iY) {}
    int x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_005b6200
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005b6200 Transform(const Hex_005b6200& v) const
    {
        Hex_005b6200 kResult;
        int i = 0;
        do
        {
            const int (* const pa)[4] = m;
            const int iA = v.x * pa[0][i];
            const int iB = v.y * pa[1][i];
            const int iC = v.z * pa[2][i];
            kResult[i] = iA + iB + iC + pa[3][i];
            ++i;
        } while (i < 3);
        return kResult;
    }
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_005b6200
{
    // src: GUESS (confidence: low)
    __forceinline Coord_005b6200 CellAt(const Hex_005b6200& kHex) const
    {
        const Hex_005b6200 kCell = m_kToGrid.Transform(kHex);
        Coord_005b6200 kAt(kCell.x, kCell.y);
        kAt.x += kAt.y >> 1;
        return kAt;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(Hex_005b6200 kHex) const
    {
        const Coord_005b6200 kAt = CellAt(kHex);
        return kAt.x >= 0 && kAt.x < m_iWidth && kAt.y >= 0 && kAt.y < m_iHeight;
    }
    // src: GUESS (confidence: low)
    __forceinline int& AtHex(Hex_005b6200 kHex)
    {
        const Coord_005b6200 kAt = CellAt(kHex);
        return m_aiFlags[kAt.y * 200 + kAt.x];
    }
    // src: GUESS (confidence: low)
    __forceinline void SetFlags(Hex_005b6200 kHex, int iFlags) { AtHex(kHex) |= iFlags; }
    HexMatrix_005b6200 m_kToGrid;  // src: GUESS (confidence: low)
    HexMatrix_005b6200 m_kFromGrid;  // src: GUESS (confidence: low)
    char m_ac80[0x14];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_aiFlags[200 * 200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Border_005b6200
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline const Edge_005b6200& operator[](unsigned int i) const { return m_pkData[i]; }
    Edge_005b6200* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005b80b0
{
public:
    Border_005b6200* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ground_005b80b0
{
public:
    // src: GUESS (confidence: low) [0x005b6200]
    void Smooth(Map_005b80b0* pkMap);
    char m_ac0000[0x4004];  // src: GUESS (confidence: low)
    MapGrid_005b6200 m_kGrid;  // src: GUESS (confidence: low)
    bool m_bSecondDone;  // src: GUESS (confidence: low)
    bool m_bFirstDone;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline void Mark_005b6200(Ground_005b80b0& kGround, const Hex_005b6200& kHex)
{
    if (kGround.m_kGrid.IsInside(kHex))
        kGround.m_kGrid.SetFlags(kHex, 1);
    kGround.m_bFirstDone = false;
}

void Ground_005b80b0::Smooth(Map_005b80b0* pkMap)
{
    const unsigned int uiBorders = pkMap->m_uiSize;
    for (unsigned int i = 0; i < uiBorders; ++i)
    {
        const unsigned int uiEdges = pkMap->m_pkData[i].GetSize();
        for (unsigned int j = 0; j < uiEdges; ++j)
        {
            const Edge_005b6200& kFrom = pkMap->m_pkData[i][j];
            const Edge_005b6200 kEdge = kFrom;
            Mark_005b6200(*this, kEdge.m_kHex);
            const HexVector_0060a330& kStep = g_akHexDirections_0060a330[kEdge.m_iDirection % 6];
            Hex_005b6200 kNext = kEdge.m_kHex;
            kNext += kStep;
            Mark_005b6200(*this, kNext);
        }
    }
}
