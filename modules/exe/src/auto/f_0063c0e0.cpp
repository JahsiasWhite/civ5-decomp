// c5d-cflags: -/GL
// c5d-review: noinline on ListPlaces_00638ce0 and FindNearest_00638d80: the original calls both, without it they end up in line here.
// Pairs the places of two groups, so that everyone keeps about the same place in the group: the ones that are farthest from
// the middle of their group choose first.
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec2_0063c0e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063c0e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063c0e0(float fX, float fY) : y(fY), x(fX) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063c0e0(const Vec2_0063c0e0& k) : y(k.y), x(k.x) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063c0e0 operator-() const
    {
        Vec2_0063c0e0 r(*this);
        r.x = -r.x;
        r.y = -r.y;
        return r;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063c0e0 operator+(Vec2_0063c0e0 k) const
    {
        k += *this;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const Vec2_0063c0e0& k) { x += k.x; y += k.y; }
    // src: GUESS (confidence: low)
    static __forceinline float Dot(const Vec2_0063c0e0& a, const Vec2_0063c0e0& b) { Vec2_0063c0e0 k(a); k.x *= b.x; k.y *= b.y; return k.x + k.y; }

    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triple_00637a80
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    float m_c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef bool (*TripleLess_00637a80)(const Triple_00637a80&, const Triple_00637a80&);
// src: GUESS (confidence: low) [0x006361d0]
bool IsLess_006361d0(const Triple_00637a80& a, const Triple_00637a80& b);
// src: LIB [0x0063ba90]
template <> void std::_Sort<Triple_00637a80*, int, TripleLess_00637a80>(Triple_00637a80*, Triple_00637a80*, int,
        TripleLess_00637a80);

// src: GUESS (confidence: low) [0x00638ce0]
static __declspec(noinline) void ListPlaces_00638ce0(const Vec2_0063c0e0* pkPlaces, unsigned int uiPlaces,
                                                     const Vec2_0063c0e0& kFrom, int iGroup,
                                                         Triple_00637a80* pkEntries, Vec2_0063c0e0* pkWays)
{
    unsigned int i = 0;
    while (uiPlaces != 0)
    {
        --uiPlaces;
        const Vec2_0063c0e0 kWay = *pkPlaces + -kFrom;
        const float fSquare = Vec2_0063c0e0::Dot(kWay, kWay);
        pkEntries->m_a = iGroup;
        pkEntries->m_b = i;
        pkEntries->m_c = fSquare;
        *pkWays = kWay;
        ++i;
        ++pkWays;
        ++pkEntries;
        ++pkPlaces;
    }
}

// The free place that is nearest to a point; -1 when every place is taken.
// src: GUESS (confidence: low) [0x00638d80]
static __declspec(noinline) int FindNearest_00638d80(const Vec2_0063c0e0* pkPlaces, unsigned int uiPlaces,
                                                     const Vec2_0063c0e0& kAt,
                                                     const int* piTaken)
{
    float fBest = 0.0f;
    int iBest = -1;
    int i = 0;
    while (uiPlaces != 0)
    {
        --uiPlaces;
        if (piTaken[i] == -1)
        {
            const Vec2_0063c0e0 kWay = kAt + -*pkPlaces;
            const float fSquare = Vec2_0063c0e0::Dot(kWay, kWay);
            if (iBest == -1 || fSquare < fBest)
            {
                iBest = i;
                fBest = fSquare;
            }
        }
        ++pkPlaces;
        ++i;
    }
    return iBest;
}

// src: GUESS (confidence: low)
__forceinline Vec2_0063c0e0 GetMiddle_0063c0e0(const Vec2_0063c0e0* pkPlaces, unsigned int uiPlaces)
{
    Vec2_0063c0e0 kLow(100000.0f, 100000.0f);
    Vec2_0063c0e0 kHigh(-100000.0f, -100000.0f);
    while (uiPlaces != 0)
    {
        --uiPlaces;
        const Vec2_0063c0e0& k = *pkPlaces;
        if (kLow.x > k.x)
            kLow.x = k.x;
        if (k.x > kHigh.x)
            kHigh.x = k.x;
        if (kLow.y > k.y)
            kLow.y = k.y;
        if (k.y > kHigh.y)
            kHigh.y = k.y;
        ++pkPlaces;
    }
    return Vec2_0063c0e0((kHigh.x - kLow.x) * 0.5f + kLow.x, (kHigh.y - kLow.y) * 0.5f + kLow.y);
}

// src: GUESS (confidence: low) [0x0063c0e0]
void PairPlaces_0063c0e0(const Vec2_0063c0e0* pkFrom, const Vec2_0063c0e0* pkTo, int* piTo, int* piFrom,
                         unsigned int uiPlaces)
{
    unsigned int i = uiPlaces;
    while (i != 0)
    {
        --i;
        piTo[i] = -1;
        piFrom[i] = -1;
    }
    const Vec2_0063c0e0 kMiddleFrom = GetMiddle_0063c0e0(pkFrom, uiPlaces);
    const Vec2_0063c0e0 kMiddleTo = GetMiddle_0063c0e0(pkTo, uiPlaces);
    Vec2_0063c0e0 akWaysFrom[32];
    Vec2_0063c0e0 akWaysTo[32];
    Triple_00637a80 akEntries[64];
    ListPlaces_00638ce0(pkFrom, uiPlaces, kMiddleFrom, 0, akEntries, akWaysFrom);
    ListPlaces_00638ce0(pkTo, uiPlaces, kMiddleTo, 1, akEntries + uiPlaces, akWaysTo);
    std::sort(akEntries, akEntries + uiPlaces * 2, IsLess_006361d0);
    unsigned int uiLeft = uiPlaces * 2;
    while (uiLeft != 0)
    {
        --uiLeft;
        const Triple_00637a80* const pkEntry = &akEntries[uiLeft];
        const int& iPlace = pkEntry->m_b;
        if (pkEntry->m_a >= 1)
        {
            if (piFrom[iPlace] == -1)
            {
                const int iOther = FindNearest_00638d80(akWaysFrom, uiPlaces, akWaysTo[iPlace], piTo);
                if (iOther >= 0)
                {
                    piTo[iOther] = pkEntry->m_b;
                    piFrom[pkEntry->m_b] = iOther;
                }
            }
        }
        else if (piTo[iPlace] == -1)
        {
            const int iOther = FindNearest_00638d80(akWaysTo, uiPlaces, akWaysFrom[iPlace], piFrom);
            if (iOther >= 0)
            {
                piFrom[iOther] = pkEntry->m_b;
                piTo[pkEntry->m_b] = iOther;
            }
        }
    }
}
