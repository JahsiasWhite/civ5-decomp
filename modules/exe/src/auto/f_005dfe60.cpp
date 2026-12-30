// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a hexagon with rounded sides to a list of triangles: its middle, the points along each side that is given in the
// mask and the two corners of each other one, and three indices for each triangle.
#include <new>
// src: GUESS (confidence: low)
struct Elem_005de050
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005de050() {}
    // src: GUESS (confidence: low)
    __forceinline Elem_005de050& operator+=(const Elem_005de050& k)
    {
        x += k.x;
        y += k.y;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Elem_005de050(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Elem_005de050(const Elem_005de050& k) : x(k.x), y(k.y) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
__forceinline Elem_005de050 operator+(const Elem_005de050& kA, const Elem_005de050& kB)
{
    Elem_005de050 kOut(kA);
    kOut += kB;
    return kOut;
}
// src: GUESS (confidence: low)
struct Elem_005de130
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005de130(int i) : m_i(i) {}

    // src: GUESS (confidence: low)
    int m_i;
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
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
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& kElem)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElem);
        ++m_uiCurrSize;
    }
    // Builds the element from what is given, which is only read once there is room for it.
    // src: GUESS (confidence: low)
    template <class U>
    __forceinline void Push(const U& kElem)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElem);
        ++m_uiCurrSize;
    }
};
// src: GUESS (confidence: low)
struct Vec2_0050cf50
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Vec3_0050cf50
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0050cf50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Vec4_005def80
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005def80(const Vec3_0050cf50& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_005def80(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// src: GUESS (confidence: low)
class Projector_0050cf50
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_0050cf50* Project(Vec2_0050cf50* out, const Vec3_0050cf50* in);
};
// src: GUESS (confidence: low)
struct Place_005def80
{

    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};
// src: GUESS (confidence: low)
struct View_005def80
{
    // src: GUESS (confidence: low)
    __forceinline void ToScreen(Elem_005de050* pkOut, const Vec3_0050cf50& k) const
    {
        Vec4_005def80 kPlace(k, 1.0f);
        m_pkProjector->Project((Vec2_0050cf50*)pkOut, (const Vec3_0050cf50*)&kPlace);
    }

    // src: GUESS (confidence: low)
    char m_ac0000[0x228];
    // src: GUESS (confidence: low)
    Projector_0050cf50* m_pkProjector;
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_005de050, true, 0x3f, 0, TempHeapAllocator_0050cdf0> Corners_005def80;
// src: GUESS (confidence: low)
typedef FFastVector<Elem_005de130, true, 0x3f, 1, TempHeapAllocator_0050cdf0> Indices_005def80;
// src: GUESS (confidence: low) [0x00964de0]
extern const int g_aaiTriangles_005def80[6][2];
// The order in which the sides are gone round.
// src: GUESS (confidence: low)
extern const int g_aiSideOrder_00964f78[6];

// The points that a curve goes through.
// src: GUESS (confidence: low)
struct Curve_005df130
{
    const Elem_005de050* m_pkPoints;  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005de210]
void GetCurvePoint_005de210(Elem_005de050* pkOut, int iPoints, const Elem_005de050* pkPoints, float fAt, int iUnknown);

// src: GUESS (confidence: low)
class Drawer_005def80
{
public:
    // src: GUESS (confidence: low) [0x005def80]
    void AddHex(const Place_005def80* pkPlace, Corners_005def80* pkCorners, Indices_005def80* pkIndices);
    // src: GUESS (confidence: low) [0x005df130]
    const Curve_005df130* GetSideCurve(const Place_005def80* pkPlace, int iSide, unsigned int uiSides, int iUnknown);
    // src: GUESS (confidence: low) [0x005dfe60]
    void AddRoundedHex(const Place_005def80* pkPlace, unsigned int uiSides, int iUnknown, Corners_005def80* pkCorners,
                       Indices_005def80* pkIndices);

private:
    char m_ac0000[0x124];
    unsigned int m_uiCurvePoints;  // +0x124, src: GUESS (confidence: low)
    float m_fCurveStep;            // +0x128, src: GUESS (confidence: low)
    char m_ac012c[0x198];
    View_005def80* m_pkView;            // +0x2c4, src: GUESS (confidence: low)
    Elem_005de050 m_akOffsets[6];       // +0x2c8, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005dfe60]
void Drawer_005def80::AddRoundedHex(const Place_005def80* pkPlace, unsigned int uiSides, int iUnknown,
                                    Corners_005def80* pkCorners, Indices_005def80* pkIndices)
{
    Elem_005de050 kMiddle;
    m_pkView->ToScreen(&kMiddle, Vec3_0050cf50((float)pkPlace->m_iX, (float)pkPlace->m_iY, (float)pkPlace->m_iZ));
    if (uiSides == 0)
    {
        AddHex(pkPlace, pkCorners, pkIndices);
        return;
    }

    const int iMiddle = pkCorners->m_uiCurrSize;
    pkCorners->PushBack(kMiddle);

    int aiFirst[6];
    int aiLast[6];
    for (int i = 0; i < 6; ++i)
    {
        const int iSide = g_aiSideOrder_00964f78[i];
        aiFirst[i] = pkCorners->m_uiCurrSize;
        if (uiSides & (1 << iSide))
        {
            const Curve_005df130* pkCurve = GetSideCurve(pkPlace, iSide, uiSides, iUnknown);
            float fAt = 0.0f;
            for (unsigned int j = 0; j < m_uiCurvePoints; ++j)
            {
                Elem_005de050 kPoint;
                GetCurvePoint_005de210(&kPoint, pkCurve->m_iPoints, pkCurve->m_pkPoints,
                    (pkCurve->m_iPoints - 2.0f) * fAt, 0);
                pkCorners->PushBack(kPoint);
                fAt += m_fCurveStep;
            }
        }
        else
        {
            pkCorners->PushBack(m_akOffsets[g_aaiTriangles_005def80[iSide][0]] + kMiddle);
            pkCorners->PushBack(m_akOffsets[g_aaiTriangles_005def80[iSide][1]] + kMiddle);
        }
        aiLast[i] = pkCorners->m_uiCurrSize - 1;
    }

    for (int i = 0; i < 6; ++i)
    {
        int iCorner = aiFirst[i];
        for (; iCorner != aiLast[i]; ++iCorner)
        {
            pkIndices->Push(iMiddle);
            pkIndices->Push(iCorner);
            pkIndices->Push(iCorner + 1);
        }
        pkIndices->Push(iMiddle);
        pkIndices->Push(iCorner);
        pkIndices->Push(aiFirst[(i + 1) % 6]);
    }
}
