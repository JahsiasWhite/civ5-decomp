// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the first line of a tree of lines that a line from one place to another crosses.
#include <float.h>
// src: GUESS (confidence: low)
struct Vec2_005489f0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005489f0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005489f0(const Vec2_005489f0& k) { x = k.x; y = k.y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005489f0(const float& fX, const float& fY) { x = fX; y = fY; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_005489f0& operator+=(const Vec2_005489f0& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: low)
    __forceinline float operator[](int i) const { return (&x)[i]; }
    // src: GUESS (confidence: low)
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Line_005489f0
{
    const Vec2_005489f0* m_pkFrom;  // src: GUESS (confidence: low)
    const Vec2_005489f0* m_pkTo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00546770]
bool Cross_00546770(const Vec2_005489f0* pkFrom, const Vec2_005489f0* pkTo, const Vec2_005489f0* pkOtherFrom,
                    const Vec2_005489f0* pkOtherTo, float* pfAt,
                    float* pfOtherAt);
// src: GUESS (confidence: low)
struct Node_005489f0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsLeaf() const { return ((m_uiFlags >> 1) & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline const Node_005489f0* GetChildren() const { return (const Node_005489f0*)((const char*)this + (m_uiFlags & ~3u)); }
    // src: GUESS (confidence: low)
    __forceinline int GetAxis() const { return m_uiFlags & 1; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetCount() const { return m_uiFlags >> 2; }
    // src: GUESS (confidence: low)
    union
    {
        float m_fSplit;  // src: GUESS (confidence: low)
        int m_iFirst;  // src: GUESS (confidence: low)
    };
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00547780
{
    const Node_005489f0* m_pkNode;  // src: GUESS (confidence: low)
    float m_fNear;  // src: GUESS (confidence: low)
    float m_fFar;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hit_00547780
{
    unsigned int m_uiLine;  // src: GUESS (confidence: low)
    float m_fAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00547780
{
public:
    // src: GUESS (confidence: low) [0x00547780]
    bool FindHit(const Vec2_005489f0& kFrom, const Vec2_005489f0& kTo, Hit_00547780& kHit) const;

    const Line_005489f0* m_pkLines;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    const unsigned int* m_puiIndices;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    const Node_005489f0* m_pkRoot;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00547780]
bool Tree_00547780::FindHit(const Vec2_005489f0& kFrom, const Vec2_005489f0& kTo, Hit_00547780& kHit) const
{
    const Line_005489f0* const pkLines = m_pkLines;
    const Node_005489f0* const pkRoot = m_pkRoot;
    Entry_00547780 akStack[17];
    Entry_00547780* pkTop = akStack;
    pkTop->m_pkNode = pkRoot;
    pkTop->m_fNear = 0.0f;
    pkTop->m_fFar = 1.0f;
    ++pkTop;
    const Vec2_005489f0 kStart = kFrom;
    Vec2_005489f0 kSum(-kStart.x, -kStart.y);
    kSum += kTo;
    const Vec2_005489f0 kWay(kSum);
    const Vec2_005489f0 kInverse(1.0f / kWay.x, 1.0f / kWay.y);
    float fAt = 1.0f;
    float fBest = FLT_MAX;
    unsigned int uiBest = (unsigned int)-1;
    const unsigned int* const puiAllIndices = m_puiIndices;
    do
    {
        --pkTop;
        const Node_005489f0* pkNode = pkTop->m_pkNode;
        const float fNear = pkTop->m_fNear;
        float fFar = pkTop->m_fFar;
        while (!pkNode->IsLeaf())
        {
            const int iAxis = pkNode->GetAxis();
            const float fSplit = pkNode->m_fSplit;
            const Node_005489f0* const pkChildren = pkNode->GetChildren();
            const Node_005489f0* pkFirst;
            const Node_005489f0* pkOther;
            if (kWay[iAxis] >= 0.0f)
            {
                pkFirst = pkChildren;
                pkOther = pkChildren + 1;
            }
            else
            {
                pkFirst = pkChildren + 1;
                pkOther = pkChildren;
            }
            const float fCut = (fSplit - kFrom[iAxis]) * kInverse[iAxis];
            if (fCut > fFar)
                pkNode = pkFirst;
            else if (fNear > fCut)
                pkNode = pkOther;
            else
            {
                pkTop->m_pkNode = pkOther;
                pkTop->m_fNear = fCut;
                pkTop->m_fFar = fFar;
                ++pkTop;
                fFar = fCut;
                pkNode = pkFirst;
            }
        }
        const unsigned int uiCount = pkNode->GetCount();
        const unsigned int* const puiIndices = puiAllIndices + pkNode->m_iFirst;
        for (unsigned int ui = 0; ui < uiCount; ++ui)
        {
            const unsigned int uiLine = puiIndices[ui];
            const Line_005489f0& kLine = pkLines[uiLine];
            float fLineAt;
            float fHere;
            if (Cross_00546770(&kFrom, &kTo, kLine.m_pkFrom, kLine.m_pkTo, &fHere,
                               &fLineAt) && fHere >= 0.0f && fHere <= fBest)
            {
                uiBest = puiIndices[ui];
                fAt = fLineAt;
                fBest = fHere;
            }
        }
        if (fFar >= fBest && uiBest != (unsigned int)-1)
        {
            kHit.m_uiLine = uiBest;
            kHit.m_fAt = fAt;
            return true;
        }
    } while (pkTop != akStack);
    return false;
}
