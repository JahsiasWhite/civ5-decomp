// c5d-perm-sse
// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Counts how many edges of a path, from a given one on, follow each other in one of the two layers of the map; an edge also
// counts as the next one when it is that edge seen from the other side.
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low) [0x0094ee9c]
extern const unsigned char g_aucOppositeDirection_0094ee9c[];
// src: GUESS (confidence: low)
struct Edge_0062c830
{
    // src: GUESS (confidence: low)
    __forceinline Edge_0062c830() : m_iX(0) { m_iY = 0; m_iZ = 0; }
    // src: GUESS (confidence: low)
    __forceinline Edge_0062c830 GetOpposite() const
    {
        Edge_0062c830 kOut;
        const HexVector_0060a330& kDirection = g_akHexDirections_0060a330[m_iSide % 6];
        kOut.m_iX = m_iX + kDirection.x;
        kOut.m_iY = m_iY + kDirection.y;
        kOut.m_iSide = g_aucOppositeDirection_0094ee9c[m_iSide];
        kOut.m_iZ = m_iZ + kDirection.z;
        return kOut;
    }
    // src: GUESS (confidence: low)
    __forceinline bool operator==(Edge_0062c830 k) const
    {
        return m_iX == k.m_iX && m_iY == k.m_iY && m_iZ == k.m_iZ && m_iSide == k.m_iSide;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsSame(Edge_0062c830 k) const
    {
        const Edge_0062c830 kLocal412 = k.GetOpposite();
        const Edge_0062c830 kOpposite = kLocal412;
        return *this == k || *this == kOpposite;
    }

    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
    // src: GUESS (confidence: low)
    int m_iSide;
};
// src: GUESS (confidence: low)
struct Edge_0062c8a0;
// src: GUESS (confidence: low)
class Layer_0062c830
{
public:
    // src: GUESS (confidence: low) [0x0062c830]
    bool GetNext(const Edge_0062c830& kEdge, Edge_0062c830& kResult);
};
// src: GUESS (confidence: low)
class Layer_0062c8a0
{
public:
    // src: GUESS (confidence: low) [0x0062c8a0]
    bool GetNext(const Edge_0062c8a0& kEdge, Edge_0062c8a0& kResult);
};
// src: GUESS (confidence: low) [0x00b9c09c]
extern Layer_0062c830 g_kLayer_00b9c09c;
// src: GUESS (confidence: low)
struct Path_005b4090
{
    // src: GUESS (confidence: low)
    __forceinline Edge_0062c830& Get(unsigned int ui) const { return m_pkEdges[ui]; }
    // src: GUESS (confidence: low)
    Edge_0062c830* m_pkEdges;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int GetLayer() const { return m_iLayer; }
    int m_iLayer;
};
// src: GUESS (confidence: low)
class Paths_005b4090
{
public:
    // src: GUESS (confidence: low) [0x005b4090]
    unsigned int CountRun(const Path_005b4090* pkPath, unsigned int uiFirst);
};

// src: GUESS (confidence: low)
unsigned int Paths_005b4090::CountRun(const Path_005b4090* pkPath, unsigned int uiFirst)
{
    Edge_0062c830 kNext;
    const unsigned int uiLast = pkPath->m_uiCount - 1;
    if (uiLast <= uiFirst)
        return 1;
    unsigned int ui = uiFirst;
    for (; ui < uiLast; ++ui)
    {
        if (pkPath->m_iLayer == 0)
        {
            if (!g_kLayer_00b9c09c.GetNext(pkPath->Get(ui), kNext))
                break;
            const Edge_0062c830 kOther = kNext.GetOpposite();
            if (!(pkPath->Get(ui + 1) == kNext) && !(pkPath->Get(ui + 1) == kOther))
                break;
        }
        else
        {
            if (!((Layer_0062c8a0*)&g_kLayer_00b9c09c)->GetNext(*(const Edge_0062c8a0*)&pkPath->Get(ui),
                *(Edge_0062c8a0*)&kNext))
                break;
            const Edge_0062c830 kOther = kNext.GetOpposite();
            if (!(pkPath->Get(ui + 1) == kNext) && !(pkPath->Get(ui + 1) == kOther))
                break;
        }
    }
    return ui - uiFirst + 1;
}
