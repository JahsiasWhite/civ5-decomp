// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Collects the points that the waves have at one corner of a hex: at the corner itself and at the same corner as its two
// neighbours see it, and moves them all onto the map.
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_0060a330(const HexVector_0060a330& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_0060a330& operator+=(const HexVector_0060a330& k)
    {
        x += k.x;
        y += k.y;
        z += k.z;
        return *this;
    }

    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low) [0x00964f48]
extern const int g_aiSideBefore_00964f48[6];
// src: GUESS (confidence: low) [0x00964f60]
extern const int g_aiSideAfter_00964f60[6];
// src: GUESS (confidence: low)
struct Key_00635200
{
    // src: GUESS (confidence: low)
    __forceinline Key_00635200(const HexVector_0060a330& kHex, int iCorner) : m_kHex(kHex), m_iCorner(iCorner) {}

    // src: GUESS (confidence: low)
    HexVector_0060a330 m_kHex;
    // src: GUESS (confidence: low)
    int m_iCorner;
};
// src: GUESS (confidence: low)
class Table_00635200
{
public:
    // src: GUESS (confidence: low) [0x00635200]
    void Add(const Key_00635200& kKey, int iValue);
};
// src: GUESS (confidence: low)
class Table_005dc3b0;
// src: GUESS (confidence: low) [0x00a34b88]
extern Table_005dc3b0 g_kObject_00a34b88;
// src: GUESS (confidence: low)
struct Vec2_0050d0a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0050d0a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0050d0a0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0050d0a0& operator=(const Vec2_0050d0a0& k)
    {
        x = k.x;
        y = k.y;
        return *this;
    }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
class Transform_0050d0a0
{
public:
    // src: GUESS (confidence: low) [0x0050d0a0]
    Vec2_0050d0a0 Apply(const Vec2_0050d0a0& in);
};
// src: GUESS (confidence: low) [0x00c16574]
extern Transform_0050d0a0* g_pkTransform_00c16574;
// src: GUESS (confidence: low)
struct Points_005e6dd0
{
    // src: GUESS (confidence: low)
    struct Point
    {
        // src: GUESS (confidence: low)
        float x;
        // src: GUESS (confidence: low)
        float y;
        // src: GUESS (confidence: low)
        float z;
    };

    // src: GUESS (confidence: low)
    Point* m_pkPoints;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
    // src: GUESS (confidence: low)
    char m_ac0c[0x34];
    // src: GUESS (confidence: low)
    bool m_bResized;
};

// src: GUESS (confidence: low) [0x005e6dd0]
void AddCorner_005e6dd0(const HexVector_0060a330& kHex, int iCorner, unsigned int uiSides, Points_005e6dd0* pkPoints)
{
    HexVector_0060a330 kBefore = kHex;
    HexVector_0060a330 kAfter = kHex;
    int iBefore = g_aiSideBefore_00964f48[iCorner];
    int iAfter = g_aiSideAfter_00964f60[iCorner];
    if (!(uiSides & (1 << iBefore)))
    {
        kBefore += g_akHexDirections_0060a330[iBefore];
        iBefore = g_aiSideBefore_00964f48[(iBefore + 3u) % 6];
    }
    if (!(uiSides & (1 << iAfter)))
    {
        kAfter += g_akHexDirections_0060a330[iAfter];
        iAfter = g_aiSideAfter_00964f60[(iAfter + 3u) % 6];
    }
    pkPoints->m_uiCount = 0;
    pkPoints->m_bResized = false;
    ((Table_00635200*)&g_kObject_00a34b88)->Add(Key_00635200(kBefore, iBefore), (int)pkPoints);
    ((Table_00635200*)&g_kObject_00a34b88)->Add(Key_00635200(kHex, iCorner), (int)pkPoints);
    ((Table_00635200*)&g_kObject_00a34b88)->Add(Key_00635200(kAfter, iAfter), (int)pkPoints);
    for (unsigned int ui = 0; ui < pkPoints->m_uiCount; ++ui)
    {
        const Vec2_0050d0a0 kPoint = g_pkTransform_00c16574->Apply(Vec2_0050d0a0(pkPoints->m_pkPoints[ui].x,
                                                                   pkPoints->m_pkPoints[ui].y));
        pkPoints->m_pkPoints[ui].x = kPoint.x;
        pkPoints->m_pkPoints[ui].y = kPoint.y;
    }
}
