// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The square of the distance from a place to the nearest line of a tree of lines, or the given limit if none is nearer.
// src: GUESS (confidence: low)
struct Vec2_00548420
{
    // src: GUESS (confidence: low)
    float operator[](int i) const { return (&x)[i]; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Line_00548420
{
    const Vec2_00548420* m_pkFrom;  // src: GUESS (confidence: low)
    const Vec2_00548420* m_pkTo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00548010]
float DistanceSquared_00548010(const Vec2_00548420* pkFrom, const Vec2_00548420* pkTo, const Vec2_00548420* pkAt);
// src: GUESS (confidence: low)
struct Node_00548420
{
    // src: GUESS (confidence: low)
    __forceinline bool IsLeaf() const { return ((m_uiFlags >> 1) & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline const Node_00548420* GetChildren() const { return (const Node_00548420*)((const char*)this + (m_uiFlags & ~3u)); }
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
struct Entry_00548420
{
    const Node_00548420* m_pkNode;  // src: GUESS (confidence: low)
    const Node_00548420* m_pkOther;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00548420
{
public:
    // src: GUESS (confidence: low) [0x00548420]
    float FindNearest(const Vec2_00548420& kAt, float fLimit) const;
    const Line_00548420* m_pkLines;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    const int* m_piIndices;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    const Node_00548420* m_pkRoot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00548420]
float Tree_00548420::FindNearest(const Vec2_00548420& kAt, float fLimit) const
{
    Entry_00548420 akStack[17];
    const Node_00548420* pkNode = m_pkRoot;
    Entry_00548420* pkTop = akStack;
    float fBest = fLimit;
    for (;;)
    {
        while (!pkNode->IsLeaf())
        {
            const Node_00548420* const pkChildren = pkNode->GetChildren();
            pkTop->m_pkNode = pkNode;
            if (kAt[pkNode->GetAxis()] > pkNode->m_fSplit)
            {
                pkTop->m_pkOther = pkChildren;
                pkNode = pkChildren + 1;
            }
            else
            {
                pkTop->m_pkOther = pkChildren + 1;
                pkNode = pkChildren;
            }
            ++pkTop;
        }
        const int* const piIndices = m_piIndices + pkNode->m_iFirst;
        const unsigned int uiCount = pkNode->GetCount();
        for (unsigned int ui = 0; ui < uiCount; ++ui)
        {
            const Line_00548420& kLine = m_pkLines[piIndices[ui]];
            const float fDistance = DistanceSquared_00548010(kLine.m_pkFrom, kLine.m_pkTo, &kAt);
            if (fBest > fDistance)
                fBest = fDistance;
        }
        for (;;)
        {
            if (pkTop == akStack)
                return fBest;
            --pkTop;
            const Node_00548420* const pkParent = pkTop->m_pkNode;
            const int iAxis = pkParent->GetAxis();
            const float fSplit = pkParent->m_fSplit;
            if (fBest >= (kAt[iAxis] - fSplit) * (kAt[iAxis] - fSplit))
                break;
        }
        pkNode = pkTop->m_pkOther;
    }
}
