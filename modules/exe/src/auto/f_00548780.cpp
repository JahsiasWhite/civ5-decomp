// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds every place where two lines of a tree of lines cross, and notes it for both lines.
// src: GUESS (confidence: low)
struct Vec2_005489f0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Line_00548780
{
    const Vec2_005489f0* m_pkFrom;  // src: GUESS (confidence: low)
    const Vec2_005489f0* m_pkTo;  // src: GUESS (confidence: low)
};
// One place where two lines cross: the two lines, and how far along the first one it is.
// src: GUESS (confidence: low)
struct Elem_0054f820
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0054f820(unsigned int uiFirst, unsigned int uiSecond, float fAt) : m_uiFirst(uiFirst),
        m_uiSecond(uiSecond), m_fAt(fAt) {}
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiSecond;  // src: GUESS (confidence: low)
    float m_fAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_00548780LLOC>
class FFastVector
{
public:
    // src: SDK [0x00548550]
    unsigned int push_back(const T& element);
};
typedef FFastVector<Elem_0054f820, true, 44, 16, TempHeapAllocator_0050cdf0> Crossings_00548780;
// src: GUESS (confidence: low) [0x00546770]
bool Cross_00546770(const Vec2_005489f0* pkFrom, const Vec2_005489f0* pkTo, const Vec2_005489f0* pkOtherFrom,
                    const Vec2_005489f0* pkOtherTo, float* pfAt,
                    float* pfOtherAt);
// src: GUESS (confidence: low)
struct Node_00548780
{
    // src: GUESS (confidence: low)
    __forceinline bool IsLeaf() const { return ((m_uiFlags >> 1) & 1) != 0; }
    // src: GUESS (confidence: low)
    __forceinline const Node_00548780* GetChildren() const { return (const Node_00548780*)((const char*)this + (m_uiFlags & ~3u)); }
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
struct Place_00548780
{
    // src: GUESS (confidence: low)
    __forceinline Place_00548780() {}
    // src: GUESS (confidence: low)
    __forceinline Place_00548780(const Place_00548780& k) { m_af[0] = k.m_af[0]; m_af[1] = k.m_af[1]; }
    // src: GUESS (confidence: low)
    __forceinline float& operator[](int i) { return m_af[i]; }
    // src: GUESS (confidence: low)
    __forceinline const float& operator[](int i) const { return m_af[i]; }
    float m_af[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Box_00548780
{
    Place_00548780 m_kMin;  // src: GUESS (confidence: low)
    Place_00548780 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00548780
{
    const Node_00548780* m_pkNode;  // src: GUESS (confidence: low)
    Box_00548780 m_kBox;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00548780
{
public:
    // src: GUESS (confidence: low) [0x00548780]
    void FindCrossings(Crossings_00548780& kCrossings) const;

    const Line_00548780* m_pkLines;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    const unsigned int* m_puiIndices;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    const Node_00548780* m_pkRoot;  // src: GUESS (confidence: low)
    int m_ai1c[6];  // src: GUESS (confidence: low)
    Box_00548780 m_kBox;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00548780]
void Tree_00548780::FindCrossings(Crossings_00548780& kCrossings) const
{
    Entry_00548780 akStack[17];
    Entry_00548780* pkTop = akStack;
    pkTop->m_pkNode = m_pkRoot;
    for (int i = 0; i < 2; ++i)
    {
        pkTop->m_kBox.m_kMin[i] = m_kBox.m_kMin[i];
        pkTop->m_kBox.m_kMax[i] = m_kBox.m_kMax[i];
    }
    ++pkTop;
    do
    {
        --pkTop;
        const Node_00548780* pkNode = pkTop->m_pkNode;
        Place_00548780 kMin(pkTop->m_kBox.m_kMin);
        Place_00548780 kMax(pkTop->m_kBox.m_kMax);
        while (!pkNode->IsLeaf())
        {
            // The second half goes on the stack, the first half is next.
            const int iAxis = pkNode->GetAxis();
            const float fSplit = pkNode->m_fSplit;
            const Node_00548780* const pkChildren = pkNode->GetChildren();
            const int iOther = (iAxis - 1) & 1;
            pkTop->m_pkNode = pkChildren + 1;
            pkTop->m_kBox.m_kMin[iAxis] = fSplit;
            pkTop->m_kBox.m_kMax[iAxis] = kMax[iAxis];
            pkTop->m_kBox.m_kMin[iOther] = kMin[iOther];
            pkTop->m_kBox.m_kMax[iOther] = kMax[iOther];
            pkNode = pkChildren;
            ++pkTop;
            kMax[iAxis] = fSplit;
        }
        const unsigned int uiCount = pkNode->GetCount();
        const unsigned int* const puiIndices = m_puiIndices + pkNode->m_iFirst;
        for (unsigned int ui = 0; ui < uiCount; ++ui)
        {
            for (unsigned int uiOther = ui + 1; uiOther < uiCount; ++uiOther)
            {
                unsigned int uiFirst = puiIndices[ui];
                unsigned int uiSecond = puiIndices[uiOther];
                if (uiFirst > uiSecond)
                {
                    const unsigned int uiOld = uiFirst;
                    uiFirst = uiSecond;
                    uiSecond = uiOld;
                }
                const Vec2_005489f0* const pkFrom = m_pkLines[uiFirst].m_pkFrom;
                const Vec2_005489f0* const pkTo = m_pkLines[uiFirst].m_pkTo;
                const Vec2_005489f0* const pkOtherFrom = m_pkLines[uiSecond].m_pkFrom;
                const Vec2_005489f0* const pkOtherTo = m_pkLines[uiSecond].m_pkTo;
                if (pkFrom != pkOtherFrom && pkFrom != pkOtherTo && pkTo != pkOtherFrom && pkTo != pkOtherTo)
                {
                    float fAt;
                    float fOtherAt;
                    if (Cross_00546770(pkFrom, pkTo, pkOtherFrom, pkOtherTo, &fAt, &fOtherAt))
                    {
                        const float fX = (pkTo->x - pkFrom->x) * fAt + pkFrom->x;
                        if (fX >= kMin[0] && fX < kMax[0])
                        {
                            const float fY = (pkTo->y - pkFrom->y) * fAt + pkFrom->y;
                            if (fY >= kMin[1] && fY < kMax[1])
                            {
                                kCrossings.push_back(Elem_0054f820(uiFirst, uiSecond, fAt));
                                kCrossings.push_back(Elem_0054f820(uiSecond, uiFirst, fOtherAt));
                            }
                        }
                    }
                }
            }
        }
    } while (pkTop != akStack);
}
