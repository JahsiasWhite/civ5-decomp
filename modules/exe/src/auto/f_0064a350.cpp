// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sorts the units of a battle by how far each of them stands from the given unit along the battle's direction.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct Pair_00648640
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};
typedef bool (*PairLess_00648640)(Pair_00648640, Pair_00648640);
typedef std::vector<Pair_00648640>::iterator PairIter_00648640;
// src: GUESS (confidence: low) [0x00648560]
bool IsBefore_00648560(Pair_00648640 kA, Pair_00648640 kB);
// src: LIB [0x0064a240]
template <> void std::_Sort<PairIter_00648640, int, PairLess_00648640>(PairIter_00648640, PairIter_00648640, int,
                                                                      PairLess_00648640);
// src: LIB [0x0066cfb0]
template <> void std::vector<Pair_00648640>::reserve(size_type);
// src: LIB [0x0064a1e0]
template <> void std::vector<Pair_00648640>::resize(size_type);

// src: GUESS (confidence: low)
struct Vec2_0064a350
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0064a350() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0064a350(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0064a350(const Vec2_0064a350& k) : x(k.x), y(k.y) {}

    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline float Dot_0064a350(const Vec2_0064a350& a, Vec2_0064a350 b) { const Vec2_0064a350 r(a.x * b.x,
        a.y * b.y); return r.x + r.y; }
// src: GUESS (confidence: low)
struct Order_0064a350
{
    int m_iUnit;  // src: GUESS (confidence: low)
    float m_fDistance;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unit_0064a350
{
    int m_ai00[9];  // src: GUESS (confidence: low)
    Vec2_0064a350 m_kAt;  // src: GUESS (confidence: low), +0x24
    int m_ai2c[75];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Battle_00643920
{
public:
    int m_ai00[12];  // src: GUESS (confidence: low)
    int m_iUnits;  // src: GUESS (confidence: low), +0x30
    int m_ai34[3];  // src: GUESS (confidence: low)
    Unit_0064a350 m_akUnits[32];  // src: GUESS (confidence: low), +0x40
    int m_ai2b40[10];  // src: GUESS (confidence: low)
    std::vector<Pair_00648640> m_kOrder;  // src: GUESS (confidence: low), +0x2b68
    Vec2_0064a350 m_kDirection;           // src: GUESS (confidence: low), +0x2b78
};

// src: GUESS (confidence: low) [0x0064a350]
void SortUnits_0064a350(Battle_00643920* pkBattle, const Unit_0064a350* pkUnit)
{
    const float fUnit = Dot_0064a350(pkBattle->m_kDirection, pkUnit->m_kAt);
    pkBattle->m_kOrder.reserve(pkBattle->m_iUnits);
    pkBattle->m_kOrder.resize(pkBattle->m_iUnits);
    for (int i = 0; i < pkBattle->m_iUnits; ++i)
    {
        ((Order_0064a350&)pkBattle->m_kOrder[i]).m_iUnit = i;
        ((Order_0064a350&)pkBattle->m_kOrder[i]).m_fDistance = -(Dot_0064a350(pkBattle->m_kDirection,
                                                                 pkBattle->m_akUnits[i].m_kAt) - fUnit);
    }
    std::sort(pkBattle->m_kOrder.begin(), pkBattle->m_kOrder.end(), IsBefore_00648560);
}
