// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Goes over the map and makes the borders' patches: from every marked edge of a plot that has the wanted size the border is
// followed, unless it is done already.
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low) [0x0094ee9c]
extern const unsigned char g_aucOppositeDirection_0094ee9c[];
// src: GUESS (confidence: low)
struct Hex_005b7e30
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7e30() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7e30(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7e30(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7e30(const Hex_005b7e30& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7e30 operator+(const HexVector_0060a330& k) const { return Hex_005b7e30(x + k.x, y + k.y,
            z + k.z); }
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_005b7e30
{
    // src: GUESS (confidence: low)
    __forceinline Edge_005b7e30() {}
    Hex_005b7e30 m_kHex;  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_005b7e30
{
    // src: GUESS (confidence: low)
    __forceinline Coord_005b7e30(int iX, int iY) : x(iX), y(iY) {}
    int x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_005b7e30
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7e30 Transform(const Hex_005b7e30& v) const
    {
        int ai[3];
        for (int i = 0; i < 3; ++i)
            ai[i] = v.x * m[0][i] + v.y * m[1][i] + v.z * m[2][i] + m[3][i];
        return Hex_005b7e30(ai[0], ai[1]);
    }
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_005b7e30
{
    // src: GUESS (confidence: low)
    __forceinline Coord_005b7e30 GetSize() const { return m_kSize; }
    // src: GUESS (confidence: low)
    __forceinline Hex_005b7e30 ToHex(const Coord_005b7e30& kAt) const
    {
        Coord_005b7e30 kPos(kAt);
        kPos.x = kPos.x - (kPos.y >> 1);
        Hex_005b7e30 kGrid(kPos.x, kPos.y);
        return m_kFromGrid.Transform(kGrid);
    }
    // src: GUESS (confidence: low)
    __forceinline int GetFlags(int iX, int iY) const { return m_aiFlags[iY * 200 + iX]; }
    HexMatrix_005b7e30 m_kToGrid;  // src: GUESS (confidence: low)
    HexMatrix_005b7e30 m_kFromGrid;  // src: GUESS (confidence: low)
    char m_ac80[0x14];  // src: GUESS (confidence: low)
    Coord_005b7e30 m_kSize;  // src: GUESS (confidence: low)
    int m_aiFlags[200 * 200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Points_005b7e30
{
    Edge_005b7e30* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_0062c830;
// src: GUESS (confidence: low)
struct Edge_0062dcc0;
// src: GUESS (confidence: low)
struct EdgeList_0062dcc0;
// src: GUESS (confidence: low)
class Edges_0062c740
{
public:
    // src: GUESS (confidence: low) [0x0062c740]
    bool IsMarked(const Edge_0062c830& kEdge) const;
    // src: GUESS (confidence: low) [0x0062dcc0]
    bool FindStart(const Edge_0062dcc0& kFrom, Edge_0062dcc0& kResult, const EdgeList_0062dcc0& kDone);
};
// src: GUESS (confidence: low)
class Layer_0062c830;
// src: GUESS (confidence: low) [0x00b9c09c]
extern Layer_0062c830 g_kLayer_00b9c09c;
// src: GUESS (confidence: low)
class Patches_005b80b0;
// src: GUESS (confidence: low)
class Borders_005b7e30
{
public:
    // src: GUESS (confidence: low) [0x005b7860]
    void Follow(const Edge_005b7e30* pkStart, Points_005b7e30* pkDone, Patches_005b80b0* pkPatches, int iFlags);
};
// src: GUESS (confidence: low)
class Points_005b80b0;
// src: GUESS (confidence: low)
class Ground_005b80b0
{
public:
    // src: GUESS (confidence: low) [0x005b7e30]
    void MakePatches(Patches_005b80b0* pkPatches, Points_005b80b0* pkPoints, int iStep);
private:
    char m_ac0000[0x4004];  // src: GUESS (confidence: low)
    MapGrid_005b7e30 m_kGrid;  // src: GUESS (confidence: low)
    bool m_bSecondDone;  // src: GUESS (confidence: low)
    bool m_bFirstDone;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline bool IsSame_005b7e30(const Edge_005b7e30& kA, const Edge_005b7e30& kB)
{
    return kA.m_kHex.x == kB.m_kHex.x && kA.m_kHex.y == kB.m_kHex.y && kA.m_kHex.z == kB.m_kHex.z && kA.m_iDirection == kB.m_iDirection;
}
// src: GUESS (confidence: low)
static __forceinline bool IsEither_005b7e30(const Edge_005b7e30& kA, const Edge_005b7e30& kB)
{
    const Hex_005b7e30 kHex = kA.m_kHex + g_akHexDirections_0060a330[kA.m_iDirection % 6];
    const int iDirection = g_aucOppositeDirection_0094ee9c[kA.m_iDirection];
    return IsSame_005b7e30(kA, kB) || (kHex.x == kB.m_kHex.x && kHex.y == kB.m_kHex.y && kHex.z == kB.m_kHex.z && iDirection == kB.m_iDirection);
}
// src: GUESS (confidence: low)
static __forceinline bool IsIn_005b7e30(const Edge_005b7e30& kEdge, const Points_005b7e30& kList)
{
    const unsigned int uiCount = kList.m_uiSize;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        if (IsEither_005b7e30(kEdge, kList.m_pkData[i]))
            return true;
    }
    return false;
}
void Ground_005b80b0::MakePatches(Patches_005b80b0* pkPatches, Points_005b80b0* pkPoints, int iStep)
{
    const Coord_005b7e30 kSize = m_kGrid.GetSize();
    Coord_005b7e30 kPos(0, 0);
    for (; kPos.x < kSize.x; ++kPos.x)
    {
        for (kPos.y = 0; kPos.y < kSize.y; ++kPos.y)
        {
            if (m_kGrid.GetFlags(kPos.x, kPos.y) & iStep)
            {
                Edge_005b7e30 kEdge;
                kEdge.m_kHex = m_kGrid.ToHex(kPos);
                for (int iDirection = 0; iDirection < 12; ++iDirection)
                {
                    Edge_005b7e30 kStart;
                    kEdge.m_iDirection = iDirection;
                    if (iDirection % 6 < 3 && ((const Edges_0062c740&)g_kLayer_00b9c09c).IsMarked((const Edge_0062c830&)kEdge))
                    {
                        if (!IsIn_005b7e30(kEdge, *(const Points_005b7e30*)pkPoints))
                        {
                            if (((Edges_0062c740&)g_kLayer_00b9c09c).FindStart((const Edge_0062dcc0&)kEdge,
                                    (Edge_0062dcc0&)kStart, *(const EdgeList_0062dcc0*)pkPoints))
                                ((Borders_005b7e30*)this)->Follow(&kStart, (Points_005b7e30*)pkPoints, pkPatches,
                                                                  iStep);
                        }
                    }
                }
            }
        }
    }
    if (iStep == 2)
        m_bSecondDone = true;
    else if (iStep == 1)
        m_bFirstDone = true;
}
