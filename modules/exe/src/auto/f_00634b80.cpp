// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the two functions called: without it the locals are read again after each call.
// Adds the points of a river's edge to a list, moved to where the edge lies on the map; false when the edge has none.
#include <new>
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC) : x(iA), y(iB) { z = iC; }

    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern Hex_004f3560 g_akDirections_004f4900[];
// src: GUESS (confidence: low) [0x0094ee9c]
extern const unsigned char g_aucOppositeDirection_0094ee9c[];
// src: GUESS (confidence: low) [0x004d0cf0]
__declspec(noalias) void WrapHex_004f4900(Hex_004f3560* pHex);
// src: GUESS (confidence: low)
struct HexEdge_00634b80
{
    // src: GUESS (confidence: low)
    Hex_004f3560 m_kHex;
    // src: GUESS (confidence: low)
    int m_iDirection;
};
// src: GUESS (confidence: low)
struct Cell_00634b80
{
    // src: GUESS (confidence: low)
    short m_asPiece[12];
};
// src: GUESS (confidence: low)
class Grid_00634aa0
{
public:
    // src: GUESS (confidence: low) [0x00634aa0]
    __declspec(noalias) Cell_00634b80& AtHex(const Hex_004f3560& kHex);

    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;
// src: GUESS (confidence: low)
struct Vec2_00634b80
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00634b80(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
__forceinline Vec2_00634b80 GetPlace_00634b80(const Hex_004f3560& kHex)
{
    const float fX = (float)kHex.x;
    const float fY = (float)kHex.y;
    const float fZ = (float)kHex.z;
    return Vec2_00634b80(fY * g_viewProj_0050cf50.m[1][0] + fZ * g_viewProj_0050cf50.m[2][0] + fX * g_viewProj_0050cf50.m[0][0] + g_viewProj_0050cf50.m[3][0],
                         fY * g_viewProj_0050cf50.m[1][1] + fZ * g_viewProj_0050cf50.m[2][1] + fX * g_viewProj_0050cf50.m[0][1] + g_viewProj_0050cf50.m[3][1]);
}
// src: GUESS (confidence: low)
struct Elem_004e9b00
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004e9b00(float fX, float fY, float fZ) : m_fX(fX) { m_fY = fY; m_fZ = fZ; }
    // src: GUESS (confidence: low)
    __forceinline Elem_004e9b00(const Elem_004e9b00& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY),
        m_fZ(kOther.m_fZ) {}

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }

    // src: GUESS (confidence: low)
    unsigned char m_aData[L * sizeof(T)];
    // src: GUESS (confidence: low)
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
typedef FStaticVector<Elem_004e9b00, 4, false, 0x3b, 0> Points_00634b80;
// src: GUESS (confidence: low)
template <> void Points_00634b80::GrowSize(unsigned int uiFit);
// src: GUESS (confidence: low)
struct Piece_00634b80
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Elem_004e9b00* m_pkPoints;
    // src: GUESS (confidence: low)
    unsigned int m_uiPoints;
    // src: GUESS (confidence: low)
    int m_ai10[15];
};
// src: GUESS (confidence: low)
class Table_00634b80
{
public:
    // src: GUESS (confidence: low) [0x00634b80]
    bool AddPoints(const HexEdge_00634b80* pkEdge, Points_00634b80* pkPoints);
    // src: GUESS (confidence: low)
    __forceinline short GetPiece2(const Hex_004f3560& kHex, int iDirection)
    {
        HexEdge_00634b80 kEdge;
        kEdge.m_kHex = kHex;
        kEdge.m_iDirection = iDirection;
        WrapHex_004f4900(&kEdge.m_kHex);
        return m_kGrid.AtHex(kEdge.m_kHex).m_asPiece[kEdge.m_iDirection];
    }

    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Piece_00634b80* m_pkPieces;
    // src: GUESS (confidence: low)
    int m_ai0c[2];
    // src: GUESS (confidence: low)
    Grid_00634aa0 m_kGrid;
};

// src: GUESS (confidence: low)
bool Table_00634b80::AddPoints(const HexEdge_00634b80* pkEdge, Points_00634b80* pkPoints)
{
    HexEdge_00634b80 kFirst;
    if (pkEdge->m_iDirection % 6 >= 3)
    {
        const Hex_004f3560& kDirection = g_akDirections_004f4900[pkEdge->m_iDirection % 6];
        kFirst.m_kHex = Hex_004f3560(pkEdge->m_kHex.x + kDirection.x, kDirection.y + pkEdge->m_kHex.y,
            kDirection.z + pkEdge->m_kHex.z);
        kFirst.m_iDirection = g_aucOppositeDirection_0094ee9c[pkEdge->m_iDirection];
    }
    else
        kFirst = *pkEdge;
    int iDirection = kFirst.m_iDirection;
    const short sPiece = GetPiece2(kFirst.m_kHex, iDirection);
    if (sPiece < 0)
        return false;
    const Piece_00634b80& kPiece = m_pkPieces[sPiece];
    Vec2_00634b80 kAt = GetPlace_00634b80(kFirst.m_kHex);
    const int uiPoints = kPiece.m_uiPoints;
    for (unsigned int i = 0; i < uiPoints; i = i + 1)
    {
        Elem_004e9b00 kNew(kPiece.m_pkPoints[i]);
        kNew.m_fX += kAt.x;
        kNew.m_fY += kAt.y;
        pkPoints->push_back(kNew);
    }
    return true;
}
