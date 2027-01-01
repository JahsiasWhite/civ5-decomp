// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Orders the edges that meet in a point by their angle around it.
#include <math.h>

// src: GUESS (confidence: low)
struct Point_0054d630
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Way_0054d630
{
    // src: GUESS (confidence: low)
    __forceinline Way_0054d630() {}
    // src: GUESS (confidence: low)
    __forceinline Way_0054d630(const Way_0054d630& k) { x = k.x; y = k.y; }
    // src: GUESS (confidence: low)
    __forceinline Way_0054d630(const float& fX, const float& fY) { x = fX; y = fY; }
    // src: GUESS (confidence: low)
    __forceinline Way_0054d630& operator+=(const Point_0054d630& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return sqrtf(x * x + y * y); }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// An edge between two points, by index.
// src: GUESS (confidence: low)
struct Edge_0054d630
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Way_0054d630 Between_0054d630(const Point_0054d630& kFrom, const Point_0054d630& kTo)
{
    const Way_0054d630 kStart(kFrom.x, kFrom.y);
    Way_0054d630 k(-kStart.x, -kStart.y);
    k += kTo;
    const Way_0054d630 r(k);
        return Way_0054d630(r.x, r.y);
}

// src: GUESS (confidence: low)
struct EdgeAngleLess_0054d630
{
    // src: GUESS (confidence: low)
    __forceinline Way_0054d630 Go(int iFrom, int iTo) const
    {
        const Way_0054d630 kStart(m_pPoints[iFrom].x, m_pPoints[iFrom].y);
        Way_0054d630 k(-kStart.x, -kStart.y);
        const Point_0054d630& kTo = m_pPoints[iTo];
        k += kTo;
        const Way_0054d630 r(k);
        return Way_0054d630(r.x, r.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Way_0054d630 GetWay(const Edge_0054d630& kEdge) const
    {
        if (kEdge.m_iA == m_iCenter)
            return Go(kEdge.m_iA, kEdge.m_iB);
        else
            return Go(kEdge.m_iB, kEdge.m_iA);
    }
    // src: GUESS (confidence: low) [0x0054d630]
    bool operator()(int iA, int iB) const;

    const Point_0054d630* m_pPoints;  // src: GUESS (confidence: low)
    const Edge_0054d630* m_pEdges;  // src: GUESS (confidence: low)
    int m_iCenter;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0054d630]
bool EdgeAngleLess_0054d630::operator()(int iA, int iB) const
{
    const Edge_0054d630& kA = m_pEdges[iA];
    const Edge_0054d630& kB = m_pEdges[iB];
    if (kA.m_iA == kB.m_iB && kB.m_iA == kA.m_iB)
        return kA.m_iB == m_iCenter ? true : false;
    const Way_0054d630 kWayA = GetWay(kA);
    const Way_0054d630 kWayB = GetWay(kB);
    if (kWayA.y > 0.0f && kWayB.y <= 0.0f)
        return true;
    if (kWayB.y > 0.0f && kWayA.y <= 0.0f)
        return false;
    const float fA = kWayA.x / kWayA.Length();
    const float fB = kWayB.x / kWayB.Length();
    return kWayA.y > 0.0f ? fA < fB : fB < fA;
}
