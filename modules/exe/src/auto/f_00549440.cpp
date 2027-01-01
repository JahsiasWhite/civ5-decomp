// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Builds the tree over the sides of some outlines.
#include <new>
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return this->m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    static __forceinline void Destroy(T* pElem) { pElem->~T(); }
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                Destroy(&this->m_pData[i]);
        }
        this->m_uiCurrSize = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > this->m_uiCurrMaxSize)
            SetSize(uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline void Resize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& kElem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kElem);
        ++this->m_uiCurrSize;
    }
};

// src: GUESS (confidence: low)
struct Vec2_00549440
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549440() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549440(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// A side: its two ends.
// src: GUESS (confidence: low)
struct Side_00549440
{
    // src: GUESS (confidence: low)
    __forceinline Side_00549440(const Vec2_00549440* pkFrom, const Vec2_00549440* pkTo)
        : m_pkFrom(pkFrom), m_pkTo(pkTo) {}
    // The box around the side.
    // src: GUESS (confidence: low)
    __forceinline void GetBox(Vec2_00549440& kMin, Vec2_00549440& kMax) const
    {
        if (m_pkFrom->x > m_pkTo->x)
        {
            kMin.x = m_pkTo->x;
            kMax.x = m_pkFrom->x;
        }
        else
        {
            kMin.x = m_pkFrom->x;
            kMax.x = m_pkTo->x;
        }
        if (m_pkFrom->y > m_pkTo->y)
        {
            kMin.y = m_pkTo->y;
            kMax.y = m_pkFrom->y;
        }
        else
        {
            kMin.y = m_pkFrom->y;
            kMax.y = m_pkTo->y;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline const Vec2_00549440& From() const { return *m_pkFrom; }
    // src: GUESS (confidence: low)
    __forceinline const Vec2_00549440& To() const { return *m_pkTo; }
    const Vec2_00549440* m_pkFrom;  // src: GUESS (confidence: low)
    const Vec2_00549440* m_pkTo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00549440
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Leaf_00549440
{
    unsigned int m_uiLink;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// An entry of a list of sides, with the box around the side.
// src: GUESS (confidence: low)
struct Link_00549440
{
    unsigned int m_uiSide;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_ui08;  // src: GUESS (confidence: low)
    Vec2_00549440 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00549440 m_kMax;  // src: GUESS (confidence: low)
};
// An outline: a run of points.
// src: GUESS (confidence: low)
struct Outline_00549440
{
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tiles_0053e0c0
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    const Outline_00549440* m_pkOutlines;  // src: GUESS (confidence: low)
    unsigned int m_uiOutlines;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    const Vec2_00549440* m_pkPoints;  // src: GUESS (confidence: low)
    int m_ai1c[9];  // src: GUESS (confidence: low)
    unsigned int m_uiSides;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    Vec2_00549440 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00549440 m_kMax;  // src: GUESS (confidence: low)
};

// A tree of boxes over the sides of some outlines.
// src: GUESS (confidence: low)
class Tree_00549440
{
protected:
    // src: GUESS (confidence: low) [0x00549210]
    void BuildNode(unsigned int uiNode, unsigned int uiDepth, const Vec2_00549440& kMin, const Vec2_00549440& kMax,
                   unsigned int uiLink, unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_kSides.Clear();
        m_kLinks.Clear();
        m_kNodes.Clear();
        m_kLeaves.Clear();
    }
    // src: GUESS (confidence: low)
    __forceinline void AddSide(const Vec2_00549440* pkFrom, const Vec2_00549440* pkTo)
    {
        m_kSides.PushBack(Side_00549440(pkFrom, pkTo));
    }
    // src: GUESS (confidence: low)
    __forceinline void Build(const Vec2_00549440& kMin, const Vec2_00549440& kMax)
    {
        m_kLinks.Resize(m_kSides.size() * 2);
        for (unsigned int i = 0; i < m_kSides.size();)
        {
            m_kLinks[i].m_uiSide = i;
            m_kLinks[i].m_uiNext = i + 1;
            m_kSides[i].GetBox(m_kLinks[i].m_kMin, m_kLinks[i].m_kMax);
            ++i;
        }
        m_uiLinks = m_kSides.size();
        m_kMin = kMin;
        m_kMax = kMax;
        m_kNodes.Reserve(m_kSides.size() * 2);
        m_kLeaves.Reserve(m_kSides.size() * 2);
        m_kLeaves.PushBack(Leaf_00549440());
        BuildNode(0, 16, m_kMin, m_kMax, 0, m_kSides.size());
    }

    FFastVector<Side_00549440, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kSides;  // src: GUESS (confidence: low)
    FFastVector<Node_00549440, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kNodes;  // src: GUESS (confidence: low)
    FFastVector<Leaf_00549440, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kLeaves;  // src: GUESS (confidence: low)
    FFastVector<Link_00549440, true, 0x2c, 11, TempHeapAllocator_0050cdf0> m_kLinks;  // src: GUESS (confidence: low)
    unsigned int m_uiLinks;  // src: GUESS (confidence: low)
    Vec2_00549440 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00549440 m_kMax;  // src: GUESS (confidence: low)
};

// The same tree, filled from the outlines of the ice tiles.
// src: GUESS (confidence: low)
class Sets_0053e0c0 : public Tree_00549440
{
public:
    // src: GUESS (confidence: low) [0x00549440]
    void Build_00549440(Tiles_0053e0c0* pkOutlines);
};

void Sets_0053e0c0::Build_00549440(Tiles_0053e0c0* pkOutlines)
{
    Clear();
    m_kSides.Reserve(pkOutlines->m_uiSides);
    for (unsigned int i = 0; i < pkOutlines->m_uiOutlines; ++i)
    {
        for (unsigned int j = 0; j < pkOutlines->m_pkOutlines[i].m_uiCount; ++j)
        {
            AddSide(&pkOutlines->m_pkPoints[pkOutlines->m_pkOutlines[i].m_uiFirst + j],
                    &pkOutlines->m_pkPoints[(j + 1) % pkOutlines->m_pkOutlines[i].m_uiCount +
                                           pkOutlines->m_pkOutlines[i].m_uiFirst]);
        }
    }
    Build(pkOutlines->m_kMin, pkOutlines->m_kMax);
}
