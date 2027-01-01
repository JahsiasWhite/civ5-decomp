// c5d-cflags: -/EHsc -/GL
// Tells whether a point is inside a shape given by its edges: counts the edges straight above the point, with the help of a
// kd-tree over the edges. An odd number of them means it is inside.
#include <float.h>
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec2_005471d0
{
    // src: GUESS (confidence: low)
    Vec2_005471d0(const Vec2_005471d0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    Vec2_005471d0(float fX, float fY) : x(fX), y(fY) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
inline Vec2_005471d0 operator-(const Vec2_005471d0& k)
{
    Vec2_005471d0 kNegative(k);
    kNegative.x = -kNegative.x;
    kNegative.y = -kNegative.y;
    return kNegative;
}
// src: GUESS (confidence: low)
inline Vec2_005471d0 operator+(const Vec2_005471d0& kA, const Vec2_005471d0& kB)
{
    return Vec2_005471d0(kA.x + kB.x, kA.y + kB.y);
}
// src: GUESS (confidence: low)
inline Vec2_005471d0 operator-(const Vec2_005471d0& kA, const Vec2_005471d0& kB)
{
    return kA + -kB;
}

// src: GUESS (confidence: low)
struct Edge_005471d0
{
    const Vec2_005471d0* m_pA;  // src: GUESS (confidence: low)
    const Vec2_005471d0* m_pB;  // src: GUESS (confidence: low)
};
// A node of the kd-tree. A leaf has a run of items; any other node has two children next to each other.
// src: GUESS (confidence: low)
struct Node_00548d60
{
    // src: GUESS (confidence: low)
    enum { AXIS = 1, LEAF = 2 };

    // src: GUESS (confidence: low)
    bool IsLeaf() const { return (m_uiBits >> 1) & 1; }
    // src: GUESS (confidence: low)
    unsigned int GetItemCount() const { return m_uiBits >> 2; }
    // src: GUESS (confidence: low)
    const Node_00548d60* GetChildren() const { return (const Node_00548d60*)((const char*)this + (m_uiBits & ~3)); }

    union
    {
        unsigned int m_uiItems;  // src: GUESS (confidence: low)
        float m_fSplit;          // src: GUESS (confidence: low)
    };
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Array_00547310
{
    T* m_pData;                    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;     // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00548d60
{
public:
    // src: GUESS (confidence: medium) [0x00547310]
    bool IsInside(const Vec2_005471d0& kPoint) const;

private:
    // A node to come back to, and the part of the line above the point that it covers.
    // src: GUESS (confidence: low)
    struct Visit
    {
        const Node_00548d60* m_pNode;  // src: GUESS (confidence: low)
        float m_fLow;                  // src: GUESS (confidence: low)
        float m_fHigh;                 // src: GUESS (confidence: low)
    };

    Array_00547310<Edge_005471d0> m_kEdges;  // src: GUESS (confidence: low)
    Array_00547310<unsigned int> m_kItems;   // src: GUESS (confidence: low)
    Array_00547310<Node_00548d60> m_kNodes;  // src: GUESS (confidence: low)
};

bool Tree_00548d60::IsInside(const Vec2_005471d0& kPoint) const
{
    const Edge_005471d0* pEdges = m_kEdges.m_pData;
    Visit akVisits[17];
    Visit* pTop = akVisits;
    pTop->m_pNode = m_kNodes.m_pData;
    pTop->m_fLow = -FLT_MAX;
    pTop->m_fHigh = FLT_MAX;
    ++pTop;
    bool bOutside = true;
    do
    {
        --pTop;
        const Node_00548d60* pNode = pTop->m_pNode;
        float fLow = pTop->m_fLow;
        float fHigh = pTop->m_fHigh;
        while (!pNode->IsLeaf())
        {
            float fSplit = pNode->m_fSplit;
            const Node_00548d60* pChildren = pNode->GetChildren();
            if (!(pNode->m_uiBits & Node_00548d60::AXIS))
            {
                if (fSplit >= kPoint.x)
                    pNode = pChildren;
                else
                    pNode = pChildren + 1;
            }
            else
            {
                if (fSplit >= kPoint.y)
                {
                    pTop->m_pNode = pChildren + 1;
                    pTop->m_fLow = fSplit;
                    pTop->m_fHigh = fHigh;
                    ++pTop;
                    pNode = pChildren;
                    fHigh = fSplit;
                }
                else
                {
                    fLow = fSplit;
                    pNode = pChildren + 1;
                }
            }
        }
        unsigned int uiCount = pNode->GetItemCount();
        const unsigned int* puiLeafItems = m_kItems.m_pData + pNode->m_uiItems;
        if (uiCount != 0)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
            {
                const Edge_005471d0& kEdge = pEdges[puiLeafItems[i]];
                const Vec2_005471d0& kA = *kEdge.m_pA;
                const Vec2_005471d0& kB = *kEdge.m_pB;
                if (kPoint.x >= std::min(kA.x, kB.x) && kPoint.x < std::max(kA.x, kB.x))
                {
                    Vec2_005471d0 kAlong = kB - kA;
                    float fY = (kPoint.x - kA.x) * (kAlong.y / kAlong.x) + kA.y;
                    if (fY > kPoint.y && fY >= fLow && fY < fHigh)
                        bOutside = !bOutside;
                }
            }
        }
    } while (pTop != akVisits);
    return !bOutside;
}
