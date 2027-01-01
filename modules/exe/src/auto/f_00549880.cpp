// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Builds the tree over the edges of a mesh, for a given box.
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
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                this->m_pData[i].~T();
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
        const unsigned int uiIndex = this->m_uiCurrSize;
        T* const pkEnd = &this->m_pData[this->m_uiCurrSize];
        new (pkEnd) T(kElem);
        ++this->m_uiCurrSize;
    }
};

// src: GUESS (confidence: low)
struct Vec2_00549880
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549880() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549880(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00549880(const Vec2_00549880& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// A side: its two ends.
// src: GUESS (confidence: low)
struct Side_00549880
{
    // src: GUESS (confidence: low)
    __forceinline Side_00549880(const Vec2_00549880* pkFrom, const Vec2_00549880* pkTo)
        : m_pkFrom(pkFrom), m_pkTo(pkTo) {}
    // The box around the side.
    // src: GUESS (confidence: low)
    __forceinline void GetBox(Vec2_00549880& kMin, Vec2_00549880& kMax) const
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
    const Vec2_00549880* m_pkFrom;  // src: GUESS (confidence: low)
    const Vec2_00549880* m_pkTo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00549880
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Leaf_00549880
{
    unsigned int m_uiLink;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// An entry of a list of sides, with the box around the side.
// src: GUESS (confidence: low)
struct Link_00549880
{
    unsigned int m_uiSide;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_ui08;  // src: GUESS (confidence: low)
    Vec2_00549880 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00549880 m_kMax;  // src: GUESS (confidence: low)
};
// A corner of a mesh and an edge between two of them.
// src: GUESS (confidence: low)
struct Corner_00549880 : Vec2_00549880
{
    float m_af08[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_00549880
{
    int m_iFrom;  // src: GUESS (confidence: low)
    int m_iTo;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_00549880
{
    const Corner_00549880* m_pkCorners;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    const Edge_00549880* m_pkEdges;  // src: GUESS (confidence: low)
    unsigned int m_uiEdges;  // src: GUESS (confidence: low)
};

// A tree of boxes over the sides of a shape.
// src: GUESS (confidence: low)
class Tree_00549880
{
public:
    // src: GUESS (confidence: low) [0x00549880]
    void Build_00549880(const Vec2_00549880& kMin, const Vec2_00549880& kMax, const Mesh_00549880* pkMesh);

private:
    // src: GUESS (confidence: low) [0x00549210]
    void BuildNode(unsigned int uiNode, unsigned int uiDepth, const Vec2_00549880& kMin, const Vec2_00549880& kMax,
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
    __forceinline void Build()
    {
        m_kLinks.Resize(m_kSides.m_uiCurrSize * 2);
        for (unsigned int i = 0; i < m_kSides.m_uiCurrSize;)
        {
            m_kLinks.m_pData[i].m_uiSide = i;
            m_kLinks.m_pData[i].m_uiNext = i + 1;
            m_kSides.m_pData[i].GetBox(m_kLinks.m_pData[i].m_kMin, m_kLinks.m_pData[i].m_kMax);
            ++i;
        }
        m_uiLinks = m_kSides.m_uiCurrSize;
        m_kNodes.Reserve(m_kSides.m_uiCurrSize * 2);
        m_kLeaves.Reserve(m_kSides.m_uiCurrSize * 2);
        m_kLeaves.PushBack(Leaf_00549880());
        BuildNode(0u, 16u, m_kMin, m_kMax, 0, m_kSides.m_uiCurrSize);
    }

    FFastVector<Side_00549880, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kSides;  // src: GUESS (confidence: low)
    FFastVector<Node_00549880, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kNodes;  // src: GUESS (confidence: low)
    FFastVector<Leaf_00549880, true, 0x2c, 10, TempHeapAllocator_0050cdf0> m_kLeaves;  // src: GUESS (confidence: low)
    FFastVector<Link_00549880, true, 0x2c, 11, TempHeapAllocator_0050cdf0> m_kLinks;  // src: GUESS (confidence: low)
    unsigned int m_uiLinks;  // src: GUESS (confidence: low)
    Vec2_00549880 m_kMin;  // src: GUESS (confidence: low)
    Vec2_00549880 m_kMax;  // src: GUESS (confidence: low)
};

void Tree_00549880::Build_00549880(const Vec2_00549880& kMin, const Vec2_00549880& kMax, const Mesh_00549880* pkMesh)
{
    Clear();
    const unsigned int uiEdges = pkMesh->m_uiEdges;
    m_kSides.Reserve(uiEdges);
    for (unsigned int i = 0; i < uiEdges; ++i)
    {
        m_kSides.PushBack(Side_00549880(&pkMesh->m_pkCorners[pkMesh->m_pkEdges[i].m_iFrom],
                                        &pkMesh->m_pkCorners[pkMesh->m_pkEdges[i].m_iTo]));
    }
    m_kMin = kMin;
    m_kMax = kMax;
    Build();
}
