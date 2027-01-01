// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// Gives every unit of a group its place in a formation around a point, and sends the units there if they are to go at once.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_0063ce10
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063ce10() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063ce10(float fX, float fY) : x(fX), y(fY) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0063ce10
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063ce10() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063ce10(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec2_0063ce10 Get2D_0063ce10(const Vec3_0063ce10& k) { return Vec2_0063ce10(k.x, k.y); }
// src: GUESS (confidence: low)
__forceinline Vec3_0063ce10 Get3D_0063ce10(const Vec2_0063ce10& k) { return Vec3_0063ce10(k.x, k.y, 0.0f); }
// src: GUESS (confidence: low)
struct Point_0063ce10
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: SDK
struct D3DXMATRIX
{
    float _11, _12, _13, _14;  // src: SDK
    float _21, _22, _23, _24;  // src: SDK
    float _31, _32, _33, _34;  // src: SDK
    float _41, _42, _43, _44;  // src: SDK
};
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* pOut, float fAngle);

// src: GUESS (confidence: low)
__forceinline Vec2_0063ce10 Turn_0063ce10(const D3DXMATRIX& m,
                                          const Vec2_0063ce10& k) { return Vec2_0063ce10(k.x * m._11 + k.y * m._21 + m._41, k.x * m._12 + k.y * m._22 + m._42); }
// src: GUESS (confidence: low)
struct Elem_0063ce10
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0063ce10(float fX, float fY, float fZ, int iValue) : m_kPosition(fX, fY, fZ), m_iValue(iValue) {}
    // src: GUESS (confidence: low)
    __forceinline Elem_0063ce10(const Vec3_0063ce10& kPosition, int iValue) : m_kPosition(kPosition.x, kPosition.y,
            kPosition.z), m_iValue(iValue) {}

    Vec3_0063ce10 m_kPosition;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0063c760;
// src: GUESS (confidence: low)
class Path_0063c760
{
public:
    // src: GUESS (confidence: low) [0x0063b890]
    void Insert(Point_0063c760* pWhere, unsigned int uiCount, const Point_0063c760& kPoint);
};
// A std::vector of points.
// src: GUESS (confidence: low)
class Path_0063ce10
{
public:
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        Elem_0063ce10* pFirst = m_pFirst;
        Elem_0063ce10* pLast = m_pLast;
        if (pFirst != pLast)
            m_pLast = Copy(pLast, m_pLast, pFirst);
    }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Elem_0063ce10& kPoint)
    {
        if (size() < capacity())
        {
            Elem_0063ce10* pLast = m_pLast;
            Construct(pLast, kPoint);
            m_pLast = pLast + 1;
        }
        else
            ((Path_0063c760*)this)->Insert((Point_0063c760*)m_pLast, 1, (const Point_0063c760&)kPoint);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pLast - m_pFirst; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int capacity() const { return m_pFirst == 0 ? 0 : m_pEnd - m_pFirst; }

private:
    // src: GUESS (confidence: low)
    static __forceinline Elem_0063ce10* Copy(Elem_0063ce10* pFirst, Elem_0063ce10* pLast, Elem_0063ce10* pTo)
    {
        for (; pFirst != pLast; ++pTo, ++pFirst)
            *pTo = *pFirst;
        return pTo;
    }
    // src: GUESS (confidence: low)
    static __forceinline void Construct(Elem_0063ce10* pWhere, const Elem_0063ce10& kPoint)
    {
        if (pWhere)
        {
            const float x = kPoint.m_kPosition.x;
            const float y = kPoint.m_kPosition.y;
            const float z = kPoint.m_kPosition.z;
            const int i = kPoint.m_iValue;
            pWhere->m_kPosition.x = x;
            pWhere->m_kPosition.y = y;
            pWhere->m_kPosition.z = z;
            pWhere->m_iValue = i;
        }
    }

    int m_i00;  // src: GUESS (confidence: low)
    Elem_0063ce10* m_pFirst;  // src: GUESS (confidence: low)
    Elem_0063ce10* m_pLast;  // src: GUESS (confidence: low)
    Elem_0063ce10* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0063ce10
{
    // src: GUESS (confidence: low)
    __forceinline bool IsOut() const { return (m_uiFlags & 0x14) != 0; }

    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Vec3_0063ce10 m_kPlace;     // src: GUESS (confidence: low), +0x10
    char m_ac1c[0x8c - 0x1c];  // src: GUESS (confidence: low)
    int m_iPlace;               // src: GUESS (confidence: low), +0x8c
    char m_ac90[0x98 - 0x90];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // src: GUESS (confidence: low), +0x98
    char m_ac9c[0xb4 - 0x9c];  // src: GUESS (confidence: low)
    Path_0063ce10 m_kPath;      // src: GUESS (confidence: low), +0xb4
    char m_acc4[0x158 - 0xc4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layer_0063d200
{
    char m_ac00[0x30];  // src: GUESS (confidence: low)
    int m_iItems;                      // src: GUESS (confidence: low), +0x30
    char m_ac34[0x54 - 0x34];  // src: GUESS (confidence: low)
    Item_0063ce10 m_akItems[32];       // src: GUESS (confidence: low), +0x54
    char m_ac2b54[0x2b8c - 0x2b54];  // src: GUESS (confidence: low)
    Vec2_0063ce10 m_akPlaces[32];      // src: GUESS (confidence: low), +0x2b8c
    char m_ac2c8c[0x2cac - 0x2c8c];  // src: GUESS (confidence: low)
    int m_iPlaces;                     // src: GUESS (confidence: low), +0x2cac
    char m_ac2cb0[0x2d3c - 0x2cb0];  // src: GUESS (confidence: low)
    bool m_bActive;                    // src: GUESS (confidence: low), +0x2d3c
    bool m_b2d3d;                      // src: GUESS (confidence: low), +0x2d3d
    char m_ac2d3e[4];  // src: GUESS (confidence: low)
    bool m_bOnWater;                   // src: GUESS (confidence: low), +0x2d42
    char m_ac2d43[4];  // src: GUESS (confidence: low)
    bool m_b2d47;                      // src: GUESS (confidence: low), +0x2d47
    char m_ac2d48[0x2d60 - 0x2d48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool HasWork_0063ce10(const Layer_0063d200* pkLayer)
{
    return !pkLayer->m_b2d3d && !pkLayer->m_b2d47 && pkLayer->m_bActive;
}
// src: GUESS (confidence: low)
struct Object_0063c7c0;
// src: GUESS (confidence: low)
class Mover_0063c7c0
{
public:
    // src: GUESS (confidence: low) [0x0063a660]
    void Start(Object_0063c7c0* pObject);
};
// src: GUESS (confidence: low)
struct Vec2_006416a0;
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetHeight(const Vec2_006416a0* pkPlace);

    int m_i00;  // src: GUESS (confidence: low)
    float m_fWater;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern Ground_00637530* g_pkGround_00c16574;
// src: GUESS (confidence: low)
struct Elem68_006afdb0;
// src: GUESS (confidence: low)
class Table_006afdb0
{
public:
    // src: GUESS (confidence: low) [0x00616090]
    Elem68_006afdb0* FindOrFirst(int iKey);
};
// src: GUESS (confidence: low)
struct Vec2_0061a050;
// src: GUESS (confidence: low)
class Registry_007ad790
{
public:
    // src: GUESS (confidence: low) [0x00616220]
    void GetPlaces(unsigned int uiItems, const Elem68_006afdb0* pkFormation, unsigned int uiCount,
                   Vec2_0061a050* pkPlaces);
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_007ad790 g_kFormations_007ad790;
// src: GUESS (confidence: low) [0x00a33fb4]
extern int g_iValue_00a33fb4;
// src: GUESS (confidence: low)
struct Vec2_0063c0e0;
// src: GUESS (confidence: low) [0x0063c0e0]
void PairPlaces_0063c0e0(const Vec2_0063c0e0* pkFrom, const Vec2_0063c0e0* pkTo, int* piPairs, int* piOther,
                         unsigned int uiCount);

// src: GUESS (confidence: low)
class Layers_00640e20
{
private:
    // src: GUESS (confidence: low) [0x0063ce10]
    void PlayEffect(int iEffect, int iFigure, Layer_0063d200* pkLayer, const Point_0063ce10* pkFrom,
                    const Point_0063ce10* pkTo, bool bStart, int iDelay);
};

// src: GUESS (confidence: low) [0x0063ce10]
void Layers_00640e20::PlayEffect(int iEffect, int iFigure, Layer_0063d200* pkLayer, const Point_0063ce10* pkFrom,
                                 const Point_0063ce10* pkTo, bool bStart, int iDelay)
{
    if (!HasWork_0063ce10(pkLayer))
        return;
    Vec2_0063ce10 akPlaces[32];
    Vec2_0063ce10 akFrom[32];
    int aiItems[32];
    int aiPairs[32];
    int aiOther[32];
    const Elem68_006afdb0* pkFormation = ((Table_006afdb0&)g_kFormations_007ad790).FindOrFirst(iEffect);
    g_iValue_00a33fb4 = iFigure;
    g_kFormations_007ad790.GetPlaces(pkLayer->m_iItems, pkFormation, pkLayer->m_iItems, (Vec2_0061a050*)akPlaces);
    D3DXMATRIX kTurn;
    D3DXMatrixRotationZ(&kTurn, atan2f(pkTo->y, pkTo->x) + 1.5707964f);
    kTurn._41 = pkFrom->x;
    kTurn._42 = pkFrom->y;
    int iCount = 0;
    Vec2_0063ce10* pkPlace = akPlaces;
    Vec2_0063ce10* pkOld = akFrom;
    const Item_0063ce10* pkItem = pkLayer->m_akItems;
    for (int i = 0; i < pkLayer->m_iItems; ++i, ++pkItem)
    {
        if (pkItem->IsOut())
            continue;
        *pkPlace = Turn_0063ce10(kTurn, *pkPlace);
        *pkOld = Get2D_0063ce10(pkItem->m_kPlace);
        aiItems[iCount] = i;
        ++pkPlace;
        ++pkOld;
        ++iCount;
    }
    PairPlaces_0063c0e0((const Vec2_0063c0e0*)akFrom, (const Vec2_0063c0e0*)akPlaces, aiPairs, aiOther, iCount);
    pkLayer->m_iPlaces = 0;
    for (int i = 0; i < iCount; ++i)
    {
        Item_0063ce10& kItem = pkLayer->m_akItems[aiItems[i]];
        const int iPair = aiPairs[i];
        Vec3_0063ce10 kPlace;
        if (iPair >= 0)
            kPlace = Get3D_0063ce10(akPlaces[iPair]);
        else
            kPlace = kItem.m_kPlace;
        const Vec2_0063ce10 kSpot(kPlace.x, kPlace.y);
        float fHeight;
        if (pkLayer->m_bOnWater)
            fHeight = g_pkGround_00c16574->m_fWater;
        else
            fHeight = g_pkGround_00c16574->GetHeight((const Vec2_006416a0*)&kSpot);
        kPlace.z = fHeight;
        pkLayer->m_akPlaces[kItem.m_iPlace] = Vec2_0063ce10(kPlace.x, kPlace.y);
        if (kItem.m_iPlace + 1 > pkLayer->m_iPlaces)
            pkLayer->m_iPlaces = kItem.m_iPlace + 1;
        if (bStart)
        {
            kItem.m_kPath.clear();
            kItem.m_kPath.push_back(Elem_0063ce10(kPlace, iDelay));
            if (kItem.m_kPath.size() == 1)
                ((Mover_0063c7c0*)this)->Start((Object_0063c7c0*)&kItem);
        }
    }
}
