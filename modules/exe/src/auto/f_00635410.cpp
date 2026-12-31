// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Stores the points of one side of a river's edge, measured from the place of the edge's hex: gives back the piece that
// was there, takes a new one, and fills it from the first point to the last or the other way round.
#include <new>
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_006348e0
{
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004d0cf0(HexVector_004c0190* pkHex);
// src: GUESS (confidence: low)
struct Cell_00634aa0
{
    short m_asPiece[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_00634aa0
{
public:
    // src: GUESS (confidence: low) [0x00634aa0]
    Cell_00634aa0& AtHex(const HexVector_004c0190& kHex);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix44_0050cf50
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix44_0050cf50 g_viewProj_0050cf50;
// src: GUESS (confidence: low)
struct Vec2_00635410
{

    // src: GUESS (confidence: low)
    __forceinline Vec2_00635410(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_00635410
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635410(const HexVector_004c0190& k) : x((float)k.x), y((float)k.y), z((float)k.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec2_00635410 GetPlace_00635410(const Vec3_00635410& k)
{
    const float fX = k.x;
    const float fY = k.y;
    const float fZ = k.z;
    return Vec2_00635410(fX * g_viewProj_0050cf50.m[0][0] + fY * g_viewProj_0050cf50.m[1][0]
                             + fZ * g_viewProj_0050cf50.m[2][0] + g_viewProj_0050cf50.m[3][0],
                         fX * g_viewProj_0050cf50.m[0][1] + fY * g_viewProj_0050cf50.m[1][1]
                             + fZ * g_viewProj_0050cf50.m[2][1] + g_viewProj_0050cf50.m[3][1]);
}
// src: GUESS (confidence: low)
struct Elem_004e9b00
{

    // src: GUESS (confidence: low)
    __forceinline Elem_004e9b00() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}

    // src: GUESS (confidence: low)
    __forceinline Elem_004e9b00(const Elem_004e9b00& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY),
        m_fZ(kOther.m_fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:

    // src: GUESS (confidence: low)
    __forceinline FStaticVector()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = L;
        this->m_pData = (T*)m_aData;
    }

    // src: GUESS (confidence: low)
    __forceinline ~FStaticVector()
    {
        if (this->m_pData != (T*)m_aData)
            FireFreeAligned(this->m_pData);
    }

    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);

    // src: GUESS (confidence: low)
    __forceinline unsigned int push_back()
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T();
        return this->m_uiCurrSize++;
    }

    // src: GUESS (confidence: low)
    __forceinline void clear() { this->m_uiCurrSize = 0; }

    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return this->m_uiCurrSize; }

    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return this->m_pData[ui]; }

    // src: GUESS (confidence: low)
    unsigned char m_aData[L * sizeof(T)];
    bool m_bIsResized;  // src: GUESS (confidence: low)
};
typedef FStaticVector<Elem_004e9b00, 4, false, 0x3b, 0> Points_00635410;
// src: GUESS (confidence: low)
template <> void Points_00635410::GrowSize(unsigned int uiFit);
// src: GUESS (confidence: low)
struct Link_00635310
{

    // src: GUESS (confidence: low)
    __forceinline Link_00635310() {}
    bool m_bDeleted;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00635310
{

    // src: GUESS (confidence: low)
    __forceinline Elem_00635310() : m_b40(false) {}

    // src: GUESS (confidence: low)
    __forceinline ~Elem_00635310() {}
    Link_00635310 m_kLink;  // src: GUESS (confidence: low)
    Points_00635410 m_kPoints;  // src: GUESS (confidence: low)
    bool m_b40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00635310
{
public:
    // src: GUESS (confidence: low) [0x00635310]
    unsigned int Alloc(const Elem_00635310& kElem);

    // src: GUESS (confidence: low)
    __forceinline void Free(unsigned int ui)
    {
        Elem_00635310& kElem = m_pkElems[ui];
        kElem.m_kLink.m_bDeleted = true;
        if (ui < m_uiFirstEmpty)
        {
            kElem.m_kLink.m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = ui;
        }
        else
        {
            Elem_00635310& kHead = m_pkElems[m_uiFirstEmpty];
            kElem.m_kLink.m_uiNext = kHead.m_kLink.m_uiNext;
            kHead.m_kLink.m_uiNext = ui;
        }
        --m_uiSize;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Elem_00635310* m_pkElems;  // src: GUESS (confidence: low)
    unsigned int m_uiElems;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxElems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Rivers_006356c0
{
private:
    // src: GUESS (confidence: low) [0x00635410]
    void DrawSide(const Edge_006348e0& kEdge, int iFirst, int iSecond, int iSide);
    Pool_00635310 m_kPieces;  // src: GUESS (confidence: low)
    Grid_00634aa0 m_kGrid;  // src: GUESS (confidence: low)
};

void Rivers_006356c0::DrawSide(const Edge_006348e0& kEdge, int iFirst, int iSecond, int iSide)
{
    const Vec2_00635410* const pkPoints = (const Vec2_00635410*)iFirst;
    const unsigned int uiPoints = iSecond;
    Edge_006348e0 kAt(kEdge);
    WrapHex_004d0cf0(&kAt.m_kHex);
    const Vec2_00635410 kPlace = GetPlace_00635410(Vec3_00635410(kEdge.m_kHex));
    short& sPiece = m_kGrid.AtHex(kAt.m_kHex).m_asPiece[kAt.m_iDirection];
    if (sPiece >= 0)
        m_kPieces.Free(sPiece);
    sPiece = (short)m_kPieces.Alloc(Elem_00635310());
    Elem_00635310& kPiece = m_kPieces.m_pkElems[sPiece];
    Points_00635410& kPoints = kPiece.m_kPoints;
    kPoints.clear();
    if ((bool&)iSide)
    {
        for (unsigned int ui = uiPoints - 1; ui < uiPoints; --ui)
        {
            const unsigned int uiNew = kPiece.m_kPoints.size();
            kPoints.push_back();
            kPoints[uiNew].m_fX = pkPoints[ui].x - kPlace.x;
            kPoints[uiNew].m_fY = pkPoints[ui].y - kPlace.y;
            kPoints[uiNew].m_fZ = 1.0f;
        }
    }
    else
    {
        for (unsigned int ui = 0; ui < uiPoints; ++ui)
        {
            const unsigned int uiNew = kPiece.m_kPoints.size();
            kPoints.push_back();
            kPoints[uiNew].m_fX = pkPoints[ui].x - kPlace.x;
            kPoints[uiNew].m_fY = pkPoints[ui].y - kPlace.y;
            kPoints[uiNew].m_fZ = 1.0f;
        }
    }
}
