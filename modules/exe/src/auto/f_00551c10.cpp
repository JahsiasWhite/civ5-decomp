// c5d-cflags: -/EHsc -/GL
// c5d-review: UseNumbers only makes the compiler count more temporaries, which decides the order of the operands in an address.
// Walks round every face of a flat network of nodes and edges, following each edge once in each direction, and hands the
// corners of each face on to be cut into triangles.
#include <new>

// Only names for the compiler to number: it orders the operands of an address by these numbers, and the original's accessors,
// which are in line there, use up more of them than the ones in this file.
// src: GUESS (confidence: low)
__forceinline void UseNumbers_00551c10(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}
// src: GUESS (confidence: low)
__forceinline void UseManyNumbers_00551c10(int i)
{
    UseNumbers_00551c10(i);
    UseNumbers_00551c10(i);
    UseNumbers_00551c10(i);
    UseNumbers_00551c10(i);
    UseNumbers_00551c10(i);
}

// src: GUESS (confidence: low)
struct Edge_0054e9a0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetOther(unsigned int ui) const
    {
        if (m_uiFrom == ui)
            return m_uiTo;
        return m_uiFrom;
    }

    unsigned int m_uiFrom;
    unsigned int m_uiTo;
};

// src: GUESS (confidence: low)
struct Node_0054e9a0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int Find(unsigned int uiSelf, unsigned int uiOther) const
    {
        for (unsigned int ui = 0; ui < m_uiEdges; ++ui)
        {
            const Edge_0054e9a0* pkEdge = m_ppkEdges[ui];
            if ((pkEdge->m_uiFrom == uiSelf && pkEdge->m_uiTo == uiOther)
                || (pkEdge->m_uiTo == uiSelf && pkEdge->m_uiFrom == uiOther))
                return ui;
        }
        return 0;
    }

    float m_fX;
    float m_fY;
    unsigned int m_uiEdges;  // +0x08
    Edge_0054e9a0** m_ppkEdges;    // +0x0c
    int m_i10;
};

// src: GUESS (confidence: low)
struct Network_0054e9a0
{
    // src: GUESS (confidence: low)
    __forceinline int GetIndex(unsigned int uiNode, unsigned int uiEdge) const { return m_pkNodes[uiNode].m_ppkEdges - m_ppkEdges + uiEdge; }
    // src: GUESS (confidence: low)
    __forceinline bool IsMarked(unsigned int uiNode, unsigned int uiEdge) const { return m_pucMarks[GetIndex(uiNode, uiEdge)] != 0; }
    // src: GUESS (confidence: low)
    __forceinline void Mark(unsigned int uiNode, unsigned int uiEdge) const { m_pucMarks[GetIndex(uiNode, uiEdge)] = m_ucMark; }

    Node_0054e9a0* m_pkNodes;
    unsigned int m_uiNodes;
    int m_ai08[4];
    Edge_0054e9a0** m_ppkEdges;       // +0x18
    int m_ai1c[2];
    unsigned char* m_pucMarks;  // +0x24
    int m_ai28[2];
    unsigned char m_ucMark;     // +0x30
};

// src: GUESS (confidence: low)
struct Elem_0054d4e0
{
    __forceinline Elem_0054d4e0(float fX, float fY) : x(fX), y(fY) {}
    __forceinline Elem_0054d4e0(const Elem_0054d4e0& kOther) : x(kOther.x), y(kOther.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Elem_0054f660
{
    __forceinline Elem_0054f660(unsigned int ui) : m_uiNode(ui) {}
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
};

struct TempHeapAllocator_0050cdf0;

// src: SDK FireWorks
template <class T, bool bPODType> class BaseVector
{
public:
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};

// src: SDK FireWorks
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& kElem)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElem);
        ++m_uiCurrSize;
    }
};

// The corners of the face that is being walked round.
// src: GUESS (confidence: low)
class Face_00550ed0
{
public:
    // src: GUESS (confidence: low) [0x00550ed0]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline void AddCorner(unsigned int uiNode, const Node_0054e9a0& kNode)
    {
        m_kPoints.PushBack((const Elem_0054d4e0&)kNode);
        m_kNodes.PushBack(uiNode);
    }

    FFastVector<Elem_0054f660, true, 0x2c, 0xe, TempHeapAllocator_0050cdf0> m_kNodes;  // src: GUESS (confidence: low)
    FFastVector<Elem_0054d4e0, true, 0x2c, 0xe, TempHeapAllocator_0050cdf0> m_kPoints;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00551c10]
void TraceFaces_00551c10(const Network_0054e9a0* pkNetwork, Face_00550ed0* pkFace)
{
    UseManyNumbers_00551c10(0);
    UseManyNumbers_00551c10(0);
    UseNumbers_00551c10(0);
    UseNumbers_00551c10(0);
    UseNumbers_00551c10(0);
    UseNumbers_00551c10(0);
    unsigned int uiNodes = pkNetwork->m_uiNodes;
    for (unsigned int uiNode = 0; uiNode < uiNodes; ++uiNode)
    {
        unsigned int uiEdges = pkNetwork->m_pkNodes[uiNode].m_uiEdges;
        for (unsigned int uiEdge = 0; uiEdge < uiEdges; ++uiEdge)
        {
            if (pkNetwork->IsMarked(uiNode, uiEdge))
                continue;
            pkNetwork->Mark(uiNode, uiEdge);

            const Edge_0054e9a0* pkEdge = pkNetwork->m_pkNodes[uiNode].m_ppkEdges[uiEdge];
            unsigned int uiAt = pkEdge->GetOther(uiNode);
            unsigned int uiCount = pkNetwork->m_pkNodes[uiAt].m_uiEdges;
            unsigned int uiNext = (pkNetwork->m_pkNodes[uiAt].Find(uiAt, uiNode) + 1) % uiCount;
            pkFace->AddCorner(uiNode, pkNetwork->m_pkNodes[uiNode]);

            while (uiAt != uiNode || uiNext != uiEdge)
            {
                pkNetwork->Mark(uiAt, uiNext);
                unsigned int uiLast = uiAt;
                pkEdge = pkNetwork->m_pkNodes[uiAt].m_ppkEdges[uiNext];
                uiAt = pkEdge->GetOther(uiLast);
                uiNext = pkNetwork->m_pkNodes[uiAt].Find(uiAt, uiLast);
                pkFace->AddCorner(uiLast, pkNetwork->m_pkNodes[uiLast]);
                uiNext = (uiNext + 1) % pkNetwork->m_pkNodes[uiAt].m_uiEdges;
            }

            pkFace->Finish();
        }
    }
}
