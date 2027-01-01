// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sends the units of all groups on their first way when a battle starts: unit by unit, or with one effect for the group.
// c5d-review: AddPoint is declared __declspec(noalias), because the order of the stores before its call shows that the
// c5d-review: original compiler knew that it leaves the local variables alone.
#include <math.h>
#include <vector>

// src: GUESS (confidence: low)
struct Vec2_0063d2d0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063d2d0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063d2d0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063d2d0(const Vec2_0063d2d0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063d2d0& operator+=(const Vec2_0063d2d0& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063d2d0 operator+(Vec2_0063d2d0 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063d2d0 operator-() const { Vec2_0063d2d0 r(*this); r.x = -r.x; r.y = -r.y; return r; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063d2d0 operator-(Vec2_0063d2d0 k) const { return *this + (-k); }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0063c7c0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0063d2d0
{
    Vec3_0063c7c0 m_kPosition;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// Built in another file, so it is only declared here.
// src: LIB [0x00644230]
template <> Elem_0063d2d0* stdext::unchecked_copy<Elem_0063d2d0*, Elem_0063d2d0*>(Elem_0063d2d0*, Elem_0063d2d0*,
        Elem_0063d2d0*);

// src: GUESS (confidence: low)
struct Kind_0063d2d0
{
    char m_ac00[0x4f];  // src: GUESS (confidence: low)
    bool m_b4f;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0063d2d0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsOut() const { return (m_uiFlags & 0x14) != 0; }

    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Vec2_0063d2d0 m_kPlace;     // src: GUESS (confidence: low), +0x10
    char m_ac18[0x5c - 0x18];  // src: GUESS (confidence: low)
    const Kind_0063d2d0* m_pkKind;  // src: GUESS (confidence: low), +0x5c
    char m_ac60[0x98 - 0x60];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;     // src: GUESS (confidence: low), +0x98
    char m_ac9c[0xac - 0x9c];  // src: GUESS (confidence: low)
    int m_iPoint;               // src: GUESS (confidence: low), +0xac
    int m_ib0;  // src: GUESS (confidence: low)
    std::vector<Elem_0063d2d0> m_kPath;  // src: GUESS (confidence: low), +0xb4
    char m_acc4[0x158 - 0xc4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0063c7c0;
// src: GUESS (confidence: low)
class Mover_0063c7c0
{
public:
    // src: GUESS (confidence: low) [0x0063c7c0]
    __declspec(noalias) void AddPoint(Object_0063c7c0* pObject, const Vec3_0063c7c0& kPosition, int iValue);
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
    // src: GUESS (confidence: low)
    __forceinline float GetWater() const { return m_fWater; }
    float m_fWater;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern Ground_00637530* g_pkGround_00c16574;
// src: GUESS (confidence: low)
struct Point_0063ce10;
// src: GUESS (confidence: low)
struct Layer_0063d200;
// src: GUESS (confidence: low)
class Layers_00640e20
{
public:
    // src: GUESS (confidence: low) [0x0063d200]
    __declspec(noalias) void PlayBetween(Layer_0063d200* pkLayer, const Point_0063ce10* pkFrom,
                                         const Point_0063ce10* pkTo, int iDelay);
};
// src: GUESS (confidence: low)
struct Group_0063d2d0
{
    // src: GUESS (confidence: low)
    __forceinline bool HasWork() const { return !m_b2d3d && !m_b2d47 && m_bActive; }

    char m_ac00[0x24];  // src: GUESS (confidence: low)
    Vec2_0063d2d0 m_kPlace;            // src: GUESS (confidence: low), +0x24
    float m_fAngle;                    // src: GUESS (confidence: low), +0x2c
    int m_iItems;                      // src: GUESS (confidence: low), +0x30
    int m_iAlive;                      // src: GUESS (confidence: low), +0x34
    char m_ac38[0x54 - 0x38];  // src: GUESS (confidence: low)
    Item_0063d2d0 m_akItems[32];       // src: GUESS (confidence: low), +0x54
    char m_ac2b54[0x2b78 - 0x2b54];  // src: GUESS (confidence: low)
    Vec2_0063d2d0 m_kFront;            // src: GUESS (confidence: low), +0x2b78
    int m_i2b80;  // src: GUESS (confidence: low)
    int m_iLimit;                      // src: GUESS (confidence: low), +0x2b84
    // src: GUESS (confidence: low)
    int m_iCount;                      // +0x2b88
    char m_ac2b8c[0x2d38 - 0x2b8c];  // src: GUESS (confidence: low)
    int m_iSide;                       // src: GUESS (confidence: low), +0x2d38
    bool m_bActive;                    // src: GUESS (confidence: low), +0x2d3c
    bool m_b2d3d;                      // src: GUESS (confidence: low), +0x2d3d
    bool m_b2d3e;                      // src: GUESS (confidence: low), +0x2d3e
    char m_ac2d3f[2];  // src: GUESS (confidence: low)
    bool m_b2d41;                      // src: GUESS (confidence: low), +0x2d41
    bool m_bOnWater;                   // src: GUESS (confidence: low), +0x2d42
    char m_ac2d43[4];  // src: GUESS (confidence: low)
    bool m_b2d47;                      // src: GUESS (confidence: low), +0x2d47
    char m_ac2d48[0x2d60 - 0x2d48];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_0063d2d0
{
protected:
    // src: GUESS (confidence: low)
    __forceinline Group_0063d2d0& GetOpponent(int iSide) { return m_akGroups[iSide < 2 ? iSide ^ 1 : 0]; }
    // src: GUESS (confidence: low)
    __forceinline void SetPoint(Item_0063d2d0* pItem, const Vec3_0063c7c0& kPosition, int iValue)
    {
        if (pItem->m_kPath.size() == 0)
        {
            ((Mover_0063c7c0*)this)->AddPoint((Object_0063c7c0*)pItem, kPosition, iValue);
            return;
        }
        Elem_0063d2d0& kPoint = pItem->m_kPath[pItem->m_iPoint];
        kPoint.m_iValue = iValue;
        kPoint.m_kPosition = kPosition;
        ((Mover_0063c7c0*)this)->Start((Object_0063c7c0*)pItem);
    }

    char m_ac00[0x270];  // src: GUESS (confidence: low)
    Group_0063d2d0 m_akGroups[68];   // src: GUESS (confidence: low), +0x270
    char m_acc0ff0[0x514];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;         // src: GUESS (confidence: low), +0xc1504
};
// src: GUESS (confidence: low)
class Owner_006363c0 : public Owner_0063d2d0
{
public:
    // src: GUESS (confidence: low) [0x0063d2d0]
    void StartAll();
};

// src: GUESS (confidence: low) [0x0063d2d0]
void Owner_006363c0::StartAll()
{
    if (m_ucFlags & 0x20)
        return;
    for (int i = 0; i < 68; ++i)
    {
        Group_0063d2d0& kGroup = m_akGroups[i];
        if (!kGroup.HasWork())
            continue;
        Group_0063d2d0& kOther = GetOpponent(kGroup.m_iSide);
        const bool bAll = (m_ucFlags & 8) && i == 0 && kOther.m_iAlive - kOther.m_iLimit == 0;
        Vec2_0063d2d0 kFrom;
        if (bAll)
            kFrom = kOther.m_kPlace;
        else
            kFrom = kGroup.m_kPlace;
        Vec2_0063d2d0 kFront(kGroup.m_kFront);
        if (!bAll && !kGroup.m_akItems[0].m_pkKind->m_b4f)
        {
            kFront.x = sinf(kGroup.m_fAngle);
            kFront.y = -cosf(kGroup.m_fAngle);
        }
        if (kGroup.m_iCount <= 0 && kGroup.m_b2d3e && !kGroup.m_b2d41 && !bAll)
        {
            for (int j = 0; j < kGroup.m_iItems; ++j)
            {
                Item_0063d2d0& kItem = kGroup.m_akItems[j];
                if (kItem.IsOut())
                    continue;
                kItem.m_kPath.clear();
                Vec2_0063d2d0 kPlace = kItem.m_kPlace - kGroup.m_kPlace + kFrom;
                Vec3_0063c7c0 kPoint;
                kPoint.x = kPlace.x;
                kPoint.y = kPlace.y;
                const Vec2_0063d2d0 kSpot(kPlace);
                float fHeight;
                if (kGroup.m_bOnWater)
                    fHeight = g_pkGround_00c16574->m_fWater;
                else
                    fHeight = g_pkGround_00c16574->GetHeight((const Vec2_006416a0*)&kSpot);
                kPoint.z = fHeight;
                SetPoint(&kItem, kPoint, 2);
            }
        }
        else
            ((Layers_00640e20*)this)->PlayBetween((Layer_0063d200*)&kGroup, (const Point_0063ce10*)&kFrom,
                                                  (const Point_0063ce10*)&kFront, 2);
    }
    m_ucFlags |= 0x20;
}
