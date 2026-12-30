// c5d-cflags: -/arch:SSE2 -/GL
// Follows the border of a marked group of plots from a hex edge onwards and lists the edges it passes, once as they
// come and once wrapped around the map, until it is back at the start or there is no way on.
#include <new>

// A step from a hex to one of its neighbours.
// src: GUESS (confidence: low)
struct Direction_004f6830
{
    // src: GUESS (confidence: low)
    int x, y, z;
};
// A hex in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct Hex_004f6830
{
    // src: GUESS (confidence: low)
    Hex_004f6830() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: low)
    Hex_004f6830(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    Hex_004f6830(const Hex_004f6830& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    Hex_004f6830(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f6830& operator+=(const Direction_004f6830& kOther)
    {
        x += kOther.x;
        y += kOther.y;
        z += kOther.z;
        return *this;
    }
    // src: GUESS (confidence: low)
    bool operator==(const Hex_004f6830& o) const { return x == o.x && y == o.y && z == o.z; }

    // src: GUESS (confidence: low)
    int x, y, z;
};
// The six edge directions.
// src: GUESS (confidence: low) [0x00b20ac8]
extern Direction_004f6830 g_akDirections_004f6830[6];
// The direction an edge has when seen from the hex on its other side.
// src: GUESS (confidence: low) [0x0094ee9c]
extern const unsigned char g_aucOpposite_004f6830[];
// An edge of a hex, once for each way along it: the hex and a direction (0-5 one way, 6-11 the other way).
// src: GUESS (confidence: low)
struct Edge_004f6830
{
    // src: GUESS (confidence: low)
    Edge_004f6830() {}
    // src: GUESS (confidence: low)
    Edge_004f6830(const Hex_004f6830& kHex, int iSide) : m_kHex(kHex), m_iSide(iSide) {}
    // src: GUESS (confidence: low)
    bool operator==(const Edge_004f6830& o) const { return m_kHex == o.m_kHex && m_iSide == o.m_iSide; }
    // Gets the same edge as seen from the neighbour hex.
    // src: GUESS (confidence: low)
    Edge_004f6830 GetOpposite() const
    {
        const Direction_004f6830& kDirection = g_akDirections_004f6830[m_iSide % 6];
        return Edge_004f6830(Hex_004f6830(m_kHex.x + kDirection.x, m_kHex.y + kDirection.y, m_kHex.z + kDirection.z),
                             g_aucOpposite_004f6830[m_iSide]);
    }

    // src: GUESS (confidence: low)
    Hex_004f6830 m_kHex;
    // src: GUESS (confidence: low)
    int m_iSide;        
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator {};

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    __forceinline void push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        ++this->m_uiCurrSize;
    }
    // src: GUESS (confidence: low) [0x004e9e70]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
typedef FFastVector<Edge_004f6830, true, 42, 0> EdgeList_004f6830;

// src: GUESS (confidence: low)
struct HexMatrix_004f6830
{
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_004f6830 Transform(const Hex_004f6830& v) const;

    // src: GUESS (confidence: low)
    int m[4][4];
};
// src: GUESS (confidence: low)
struct Coord_004f6830
{
    // src: GUESS (confidence: low)
    Coord_004f6830(int iX, int iY) : m_x(iX), m_y(iY) {}

    // src: GUESS (confidence: low)
    int m_x, m_y;
};
// src: GUESS (confidence: low)
struct MapGrid_004f6830
{
    // src: GUESS (confidence: low)
    HexMatrix_004f6830 m_kToGrid;  
    // src: GUESS (confidence: low)
    HexMatrix_004f6830 m_kFromGrid;  // +0x40
    // src: GUESS (confidence: low)
    char m_ac80[0x14];
    // src: GUESS (confidence: low)
    int m_iWidth;                    // +0x94
    // src: GUESS (confidence: low)
    int m_iHeight;                   // +0x98
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_004f6830 g_kMap_004f6830;
// src: GUESS (confidence: low)
__forceinline Coord_004f6830 GetCell_004f6830(Hex_004f6830 kHex)
{
    Hex_004f6830 kCell = g_kMap_004f6830.m_kToGrid.Transform(kHex);
    return Coord_004f6830(kCell.x + (kCell.y >> 1), kCell.y);
}
// src: GUESS (confidence: low)
__forceinline Hex_004f6830 GetHex_004f6830(Coord_004f6830 kPos)
{
    kPos.m_x -= kPos.m_y >> 1;
    Hex_004f6830 kCell(kPos.m_x, kPos.m_y);
    Hex_004f6830 kHex = g_kMap_004f6830.m_kFromGrid.Transform(kCell);
    return Hex_004f6830(kHex.x, kHex.y);
}
// Wraps a hex around the edges of the map, in both directions.
// The three functions here stand here as well as in their own files because the compiler has to see what they change.
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004f6830(Hex_004f6830* pkHex)
{
    const int iWidth = g_kMap_004f6830.m_iWidth;
    const int iHeight = g_kMap_004f6830.m_iHeight;
    Coord_004f6830 kPos = GetCell_004f6830(*pkHex);
    kPos.m_x = (kPos.m_x + iWidth) % iWidth;
    kPos.m_y = (kPos.m_y + iHeight) % iHeight;
    *pkHex = GetHex_004f6830(kPos);
}
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(const Hex_004f3560& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC, const Hex_004f3560& kTo) : m_iA(kTo.m_iA), m_iB(kTo.m_iB),
        m_iC(kTo.m_iC) { m_iA += iA; m_iB += iB; m_iC += iC; }
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560 operator+(const Hex_004f3560& kOther) const { return Hex_004f3560(kOther.m_iA,
            kOther.m_iB, kOther.m_iC, *this); }
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    int m_iC;
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern Hex_004f3560 g_akDirections_004f4900[];
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004f4900(Hex_004f3560* pHex);
// src: GUESS (confidence: low)
struct Edge_004f4900
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560 GetOther() const { return m_kPlot + g_akDirections_004f4900[m_iDirection % 6]; }
    // src: GUESS (confidence: low)
    Hex_004f3560 m_kPlot;
    // src: GUESS (confidence: low)
    int m_iDirection;
};
// src: GUESS (confidence: low)
class Map_004f4900
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;
    // src: GUESS (confidence: low) [0x004d7220]
    bool& Get(const Hex_004f3560& kHex);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class EdgeOrder_004f6830
{
public:
    // src: GUESS (confidence: low)
    EdgeOrder_004f6830(Map_004f4900* pMap) : m_pMap(pMap) {}
    // src: GUESS (confidence: low)
    int Compare(int iUnused, const Edge_004f4900* pA, const Edge_004f4900* pB);
    // src: GUESS (confidence: low)
    __forceinline bool IsMarked(const Hex_004f3560& kHex)
    {
        bool bMarked = false;
        if (m_pMap->IsOnMap(kHex))
        {
            Map_004f4900* pMap = m_pMap;
            bMarked = pMap->Get(kHex);
        }
        return bMarked;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsBorder(const Edge_004f4900* pEdge)
    {
        Hex_004f3560 kPlot = pEdge->m_kPlot;
        Hex_004f3560 kOther = pEdge->GetOther();
        WrapHex_004f4900(&kOther);
        WrapHex_004f4900(&kPlot);
        bool bOther = IsMarked(kOther);
        bool bPlot = IsMarked(kPlot);
        return (bOther && !bPlot) || (!bOther && bPlot);
    }
    // src: GUESS (confidence: low)
    Map_004f4900* m_pMap;
};

// src: GUESS (confidence: low) [0x004f4900]
int EdgeOrder_004f6830::Compare(int iUnused, const Edge_004f4900* pA, const Edge_004f4900* pB)
{
    if (IsBorder(pA))
        return -1;
    if (IsBorder(pB))
        return 1;
    return 0;
}

// The direction that comes next around the hex.
// src: GUESS (confidence: low) [0x00951ab4]
extern const unsigned char g_aucSides_004f6830[];
// Gets the same edge as seen from the neighbour hex.
// src: GUESS (confidence: low)
__forceinline void GetOppositeEdge_004f6830(const Edge_004f6830& kEdge, Edge_004f6830& kResult)
{
    const Direction_004f6830& kDirection = g_akDirections_004f6830[kEdge.m_iSide % 6];
    Direction_004f6830 kHex;
    kHex.x = kEdge.m_kHex.x + kDirection.x;
    kHex.y = kEdge.m_kHex.y + kDirection.y;
    kHex.z = kEdge.m_kHex.z + kDirection.z;
    kResult.m_kHex.x = kHex.x;
    kResult.m_kHex.y = kHex.y;
    kResult.m_kHex.z = kHex.z;
    kResult.m_iSide = g_aucOpposite_004f6830[kEdge.m_iSide];
}

// src: GUESS (confidence: low) [0x004f5ef0]
bool GetNextEdge_004f6830(Edge_004f6830 kEdge, Edge_004f6830* pkResult, EdgeOrder_004f6830* pkOrder)
{
    Edge_004f6830 kFirst;
    kFirst = kEdge;
    if (kEdge.m_iSide % 12 < 6)
        GetOppositeEdge_004f6830(kFirst, kFirst);
    kFirst.m_iSide = g_aucSides_004f6830[kFirst.m_iSide];
    Edge_004f6830 kSecond;
    kSecond = kEdge;
    if (kEdge.m_iSide % 12 >= 6)
        GetOppositeEdge_004f6830(kSecond, kSecond);
    kSecond.m_iSide = g_aucSides_004f6830[kSecond.m_iSide];
    int iResult = pkOrder->Compare((int)&kEdge, (const Edge_004f4900*)&kFirst, (const Edge_004f4900*)&kSecond);
    if (iResult < 0)
    {
        *pkResult = kFirst;
        return true;
    }
    if (iResult > 0)
    {
        *pkResult = kSecond;
        return true;
    }
    return false;
}


// src: GUESS (confidence: low)
struct Highlights_004f6830
{
    // src: GUESS (confidence: low)
    char m_ac00[0xa0];
    // src: GUESS (confidence: low)
    char m_kMarked[4];  // +0xa0
};

// src: GUESS (confidence: low)
class Border_004f6830
{
public:
    // src: GUESS (confidence: low) [0x004f6830]
    void Follow(Highlights_004f6830* pkHighlights, const Edge_004f6830& kFrom, EdgeList_004f6830& kEdges,
                EdgeList_004f6830& kWrapped);
};

// src: GUESS (confidence: low)
void Border_004f6830::Follow(Highlights_004f6830* pkHighlights, const Edge_004f6830& kFrom, EdgeList_004f6830& kEdges,
                             EdgeList_004f6830& kWrapped)
{
    Edge_004f6830 kStart = kFrom;
    WrapHex_004f6830(&kStart.m_kHex);
    kEdges.push_back(kStart);
    kWrapped.push_back(kStart);
    EdgeOrder_004f6830 kOrder((Map_004f4900*)pkHighlights->m_kMarked);
    Edge_004f6830 kEdge = kStart;
    for (;;)
    {
        Edge_004f6830 kNext;
        if (!GetNextEdge_004f6830(kEdge, &kNext, &kOrder))
            break;
        Edge_004f6830 kHere = kNext;
        Edge_004f6830 kOther = kNext.GetOpposite();
        WrapHex_004f6830(&kHere.m_kHex);
        WrapHex_004f6830(&kOther.m_kHex);
        if (kStart == kHere || kStart == kOther)
            break;
        kEdges.push_back(kNext);
        kWrapped.push_back(kHere);
        kEdge = kNext;
    }
}
