// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Builds the tree over the edges of a shape and finds the box around its corners.
#include <new>
#include <float.h>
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
struct Vec2_00549620
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549620() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549620(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// A side: its two ends.
// src: GUESS (confidence: low)
struct Side_00549620
{
    // src: GUESS (confidence: low)
    __forceinline Side_00549620(const Vec2_00549620* pkFrom, const Vec2_00549620* pkTo)
        : m_pkFrom(pkFrom), m_pkTo(pkTo) {}
    // The box around the side.
    // src: GUESS (confidence: low)
    __forceinline void GetBox(Vec2_00549620& kMin, Vec2_00549620& kMax) const
    {
        if (From().x > To().x)
        {
            kMin.x = To().x;
            kMax.x = From().x;
        }
        else
        {
            kMin.x = From().x;
            kMax.x = To().x;
        }
        if (From().y > To().y)
        {
            kMin.y = To().y;
            kMax.y = From().y;
        }
        else
        {
            kMin.y = From().y;
            kMax.y = To().y;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline const Vec2_00549620& From() const { return *m_pkFrom; }
    // src: GUESS (confidence: low)
    __forceinline const Vec2_00549620& To() const { return *m_pkTo; }
    const Vec2_00549620* m_pkFrom;  // src: GUESS (confidence: low)
    const Vec2_00549620* m_pkTo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00549620
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Leaf_00549620
{
    unsigned int m_uiLink;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// An entry of a list of sides, with the box around the side.
// src: GUESS (confidence: low)
struct Link_00549620
{
    unsigned int m_uiSide;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_ui08;  // src: GUESS (confidence: low)
    Vec2_00549620 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00549620 m_kMax;  // src: GUESS (confidence: low)
};
// A corner of a shape and an edge between two of them.
// src: GUESS (confidence: low)
struct Corner_00549620 : Vec2_00549620
{
    float m_af08[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_00549620
{
    int m_iFrom;  // src: GUESS (confidence: low)
    int m_iTo;  // src: GUESS (confidence: low)
    int m_ai08[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shape_00549620
{
    // src: GUESS (confidence: low)
    __forceinline const Corner_00549620& Corner(unsigned int ui) const { return m_pkCorners[ui]; }
    // src: GUESS (confidence: low)
    __forceinline const Edge_00549620& Edge(unsigned int ui) const { return m_pkEdges[ui]; }
    const Corner_00549620* m_pkCorners;  // src: GUESS (confidence: low)
    const Edge_00549620* m_pkEdges;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiCorners;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline const float& Pick_00549620(bool b, const float& fA, const float& fB) { return b ? fA : fB; }
// src: GUESS (confidence: low)
__forceinline const float& Min_00549620(const float& fA, const float& fB) { return Pick_00549620(fA > fB, fB, fA); }
// src: GUESS (confidence: low)
__forceinline const float& Max_00549620(const float& fA, const float& fB) { return Pick_00549620(fA > fB, fA, fB); }

// A tree of boxes over the sides of a shape.
// src: GUESS (confidence: low)
class Tree_00549620
{
public:
    // src: GUESS (confidence: low) [0x00549620]
    void Build_00549620(const Shape_00549620* pkShape);

private:
    // src: GUESS (confidence: low) [0x00549210]
    void BuildNode(unsigned int uiNode, unsigned int uiDepth, const Vec2_00549620& kMin, const Vec2_00549620& kMax,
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
    __forceinline void AddSide(const Vec2_00549620* pkFrom, const Vec2_00549620* pkTo)
    {
        m_kSides.PushBack(Side_00549620(pkFrom, pkTo));
    }
    // src: GUESS (confidence: low)
    __forceinline void Build()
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
        m_kNodes.Reserve(m_kSides.size() * 2);
        m_kLeaves.Reserve(m_kSides.size() * 2);
        m_kLeaves.PushBack(Leaf_00549620());
        BuildNode(0, 16, m_kMin, m_kMax, 0, m_kSides.size());
    }

    FFastVector<Side_00549620, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kSides;  // src: GUESS (confidence: low)
    FFastVector<Node_00549620, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kNodes;  // src: GUESS (confidence: low)
    FFastVector<Leaf_00549620, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kLeaves;  // src: GUESS (confidence: low)
    FFastVector<Link_00549620, true, 0x2c, 11, TempHeapAllocator_0050cdf0> m_kLinks;  // src: GUESS (confidence: low)
    unsigned int m_uiLinks;  // src: GUESS (confidence: low)
    Vec2_00549620 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00549620 m_kMax;  // src: GUESS (confidence: low)
};

void Tree_00549620::Build_00549620(const Shape_00549620* pkShape)
{
    Clear();
    m_kSides.Reserve(pkShape->m_uiEdges);
    for (unsigned int i = 0; i < pkShape->m_uiEdges; ++i)
    {
        AddSide(&pkShape->Corner(pkShape->Edge(i).m_iFrom), &pkShape->Corner(pkShape->Edge(i).m_iTo));
    }
    m_kMin = Vec2_00549620(FLT_MAX, FLT_MAX);
    m_kMax = Vec2_00549620(-FLT_MAX, -FLT_MAX);
    for (unsigned int i = 0; i < pkShape->m_uiCorners; ++i)
    {
        m_kMin.x = Min_00549620(m_kMin.x, pkShape->Corner(i).x);
        m_kMax.x = Max_00549620(pkShape->Corner(i).x, m_kMax.x);
        m_kMin.y = Min_00549620(m_kMin.y, pkShape->Corner(i).y);
        m_kMax.y = Max_00549620(pkShape->Corner(i).y, m_kMax.y);
    }
    Build();
}
