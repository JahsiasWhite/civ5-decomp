// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// c5d-review: noalias on GetNextEdge_0062dcc0: the original keeps values in registers across the call.
// c5d-review: the body of WrapHex (0x4d0cf0) stands here too, because the compiler has to see what it changes.
// Goes back along the marked edges from a given one to where their line begins. Fails if the edge isn't marked or is already
// in the list of edges that are done.

// A hex in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct Hex_0062dcc0
{
    // src: GUESS (confidence: low)
    Hex_0062dcc0() {}
    // src: GUESS (confidence: low)
    Hex_0062dcc0(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    Hex_0062dcc0(const Hex_0062dcc0& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    bool operator==(const Hex_0062dcc0& o) const { return x == o.x && y == o.y && z == o.z; }
    // src: GUESS (confidence: low)
    Hex_0062dcc0(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_0062dcc0
{
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_0062dcc0 Transform(const Hex_0062dcc0& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_0062dcc0
{
    // src: GUESS (confidence: low)
    Coord_0062dcc0(int iX, int iY) : m_x(iX), m_y(iY) {}
    int m_x, m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_0062dcc0
{
    HexMatrix_0062dcc0 m_kToGrid;  // src: GUESS (confidence: low)
    HexMatrix_0062dcc0 m_kFromGrid;  // src: GUESS (confidence: low)
    char m_ac80[0x14];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_0062dcc0 g_kMap_0062dcc0;
// src: GUESS (confidence: low)
static __forceinline Coord_0062dcc0 GetCell_0062dcc0(Hex_0062dcc0 kHex)
{
    Hex_0062dcc0 kCell = g_kMap_0062dcc0.m_kToGrid.Transform(kHex);
    return Coord_0062dcc0(kCell.x + (kCell.y >> 1), kCell.y);
}
// src: GUESS (confidence: low)
static __forceinline Hex_0062dcc0 GetHex_0062dcc0(Coord_0062dcc0 kPos)
{
    kPos.m_x -= kPos.m_y >> 1;
    Hex_0062dcc0 kCell(kPos.m_x, kPos.m_y);
    Hex_0062dcc0 kHex = g_kMap_0062dcc0.m_kFromGrid.Transform(kCell);
    return Hex_0062dcc0(kHex.x, kHex.y);
}
// Wraps a hex around the edges of the map, in both directions. It stands here as well as in its own file because the
// compiler has to see what it changes.
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_0062dcc0(Hex_0062dcc0* pkHex)
{
    const int iWidth = g_kMap_0062dcc0.m_iWidth;
    const int iHeight = g_kMap_0062dcc0.m_iHeight;
    Coord_0062dcc0 kPos = GetCell_0062dcc0(*pkHex);
    kPos.m_x = (kPos.m_x + iWidth) % iWidth;
    kPos.m_y = (kPos.m_y + iHeight) % iHeight;
    *pkHex = GetHex_0062dcc0(kPos);
}
// src: GUESS (confidence: low)
struct Edge_0062c830;
// src: GUESS (confidence: low)
class Walker_0062c830
{
public:
    void* m_pkMap;  // src: GUESS (confidence: low)
};
// The six edge directions.
extern Hex_0062dcc0 g_akDirections_0062dcc0[6];  // src: GUESS (confidence: low) [0x00b20ac8]
// The direction an edge has when seen from the hex on its other side.
extern const unsigned char g_aucOppositeDirection_0094ee9c[];  // src: GUESS (confidence: low) [0x0094ee9c]
// An edge of a hex, once for each way along it: the hex and a direction (0-5 one way, 6-11 the other way).
// src: GUESS (confidence: low)
struct Edge_0062dcc0
{
    // src: GUESS (confidence: low)
    Edge_0062dcc0() {}
    // src: GUESS (confidence: low)
    Edge_0062dcc0(const Hex_0062dcc0& kHex, const int& iSide) : m_kHex(kHex), m_iSide(iSide) {}
    // src: GUESS (confidence: low)
    bool operator==(const Edge_0062dcc0& o) const { return m_kHex == o.m_kHex && m_iSide == o.m_iSide; }
    // src: GUESS (confidence: low)
    Edge_0062dcc0 GetOpposite() const
    {
        const Hex_0062dcc0& kDirection = g_akDirections_0062dcc0[m_iSide % 6];
        Edge_0062dcc0 k;
        k.m_kHex = Hex_0062dcc0(m_kHex.x + kDirection.x, m_kHex.y + kDirection.y, m_kHex.z + kDirection.z);
        k.m_iSide = g_aucOppositeDirection_0094ee9c[m_iSide];
        return k;
    }
    Hex_0062dcc0 m_kHex;  // src: GUESS (confidence: low)
    int m_iSide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0062da80]
__declspec(noalias) bool GetNextEdge_0062dcc0(Edge_0062dcc0 kEdge, Edge_0062dcc0* pkResult, Walker_0062c830* pkWalker);
// src: GUESS (confidence: low)
struct EdgeList_0062dcc0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline const Edge_0062dcc0& operator[](unsigned int ui) const { return m_pData[ui]; }
    Edge_0062dcc0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Edges_0062c740
{
public:
    // src: GUESS (confidence: low) [0x0062c740]
    bool IsMarked(const Edge_0062c830& kEdge) const;
    // src: GUESS (confidence: low) [0x0062dcc0]
    bool FindStart(const Edge_0062dcc0& kFrom, Edge_0062dcc0& kResult, const EdgeList_0062dcc0& kDone);

    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iGrid;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline bool IsDone_0062dcc0(Edge_0062dcc0 kEdge, const EdgeList_0062dcc0& kDone)
{
    const unsigned int uiDone = kDone.size();
    for (unsigned int i = 0; i < uiDone; ++i)
    {
        Edge_0062dcc0 kHere = kEdge;
        Edge_0062dcc0 kOther = kEdge.GetOpposite();
        WrapHex_0062dcc0(&kHere.m_kHex);
        WrapHex_0062dcc0(&kOther.m_kHex);
        if (kDone[i] == kHere || kDone[i] == kOther)
            return true;
    }
    return false;
}
bool Edges_0062c740::FindStart(const Edge_0062dcc0& kFrom, Edge_0062dcc0& kResult, const EdgeList_0062dcc0& kDone)
{
    if (!IsMarked((const Edge_0062c830&)kFrom))
        return false;
    Walker_0062c830 kWalker;
    kWalker.m_pkMap = &m_iGrid;
    Edge_0062dcc0 kEdge = kFrom;
    if (IsDone_0062dcc0(kFrom, kDone))
        return false;
    Edge_0062dcc0 kStart;
    bool bMore;
    do
    {
        kStart = kEdge;
        bMore = GetNextEdge_0062dcc0(kEdge, &kEdge, &kWalker);
        const unsigned int uiCount = kDone.size();
        for (unsigned int i = 0; i < uiCount; ++i)
        {
            Edge_0062dcc0 kHere = kEdge;
            Edge_0062dcc0 kOther = kEdge.GetOpposite();
            WrapHex_0062dcc0(&kHere.m_kHex);
            WrapHex_0062dcc0(&kOther.m_kHex);
            if (kDone[i] == kHere || kDone[i] == kOther)
                bMore = false;
        }
    } while (bMore);
    kResult = kStart;
    return true;
}
