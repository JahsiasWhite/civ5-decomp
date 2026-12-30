// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noalias) on the list's Alloc keeps the item's fields in the order the original stores them.
// Queues the free ends of the lines that touch an area: a line's end is free when no other line of its kind meets it there.
// src: GUESS (confidence: low)
struct Place_006143b0
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
};
// src: GUESS (confidence: low)
struct Elem_00612430
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    unsigned char m_ucKind;
    // src: GUESS (confidence: low)
    unsigned char m_ucLineKind;
    // src: GUESS (confidence: low)
    unsigned char m_ucSide;
    // src: GUESS (confidence: low)
    Place_006143b0 m_kPlace;
    // src: GUESS (confidence: low)
    int m_ai14[4];
    // src: GUESS (confidence: low)
    int m_iOwner;
    // src: GUESS (confidence: low)
    unsigned int m_uiNode;
    // src: GUESS (confidence: low)
    int m_i2c;
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    // src: SDK [0x00612cc0]
    __declspec(noalias) unsigned int Alloc(const T& x);
};
// src: GUESS (confidence: low)
typedef FFastAllocator<Elem_00612430, true, 0x2f, 0> Alloc_00612430;
// src: GUESS (confidence: low)
struct NodeList_00612060
{
    // src: GUESS (confidence: low) [0x00612060]
    void InsertBefore(int node, int before);
    // The list's InsertAfter, whose own name needs another form of the allocator.
    // src: GUESS (confidence: low) [0x006120f0]
    void InsertAfter_006120f0(unsigned int uiNode, unsigned int uiAfter);
    // src: GUESS (confidence: low)
    __forceinline void PushFrontExisting(unsigned int uiNode)
    {
        ++m_uiSize;
        unsigned int uiOldFirst = m_uiFirst;
        m_uiFirst = uiNode;
        if (m_uiLast == 0xfffffff)
            m_uiLast = uiNode;
        InsertBefore(uiNode, uiOldFirst);
    }
    // src: GUESS (confidence: low)
    __forceinline void PushBackExisting(unsigned int uiNode)
    {
        ++m_uiSize;
        unsigned int uiOldLast = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        InsertAfter_006120f0(uiNode, uiOldLast);
    }

    // src: GUESS (confidence: low)
    Alloc_00612430* m_pAlloc;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
class Queue_00614240
{
public:
    // src: GUESS (confidence: low)
    __forceinline void PushFront(const Elem_00612430& kItem)
    {
        NodeList_00612060& kList = m_pLists[0];
        kList.PushFrontExisting(kList.m_pAlloc->Alloc(kItem));
        ++m_iCount;
    }
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Elem_00612430& kItem)
    {
        NodeList_00612060& kList = m_pLists[0];
        kList.PushBackExisting(kList.m_pAlloc->Alloc(kItem));
        ++m_iCount;
    }

    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    int m_ai04[5];
    // src: GUESS (confidence: low)
    NodeList_00612060* m_pLists;
};
// src: GUESS (confidence: low)
struct Path_006143b0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiPlaces : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlag : 1;
    // src: GUESS (confidence: low)
    Place_006143b0 m_akPlaces[6];
    // src: GUESS (confidence: low)
    __forceinline Place_006143b0 GetLast() const { return m_akPlaces[m_uiPlaces - 1]; }
};
// src: GUESS (confidence: low)
struct Shape_006143b0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Path_006143b0* m_pkPaths;
};
// src: GUESS (confidence: low)
struct Rect_006143b0
{
    // src: GUESS (confidence: low)
    float m_fMinX;
    // src: GUESS (confidence: low)
    float m_fMinY;
    // src: GUESS (confidence: low)
    float m_fMaxX;
    // src: GUESS (confidence: low)
    float m_fMaxY;
};
// src: GUESS (confidence: low)
struct Line_006143b0
{
    // src: GUESS (confidence: low)
    Shape_006143b0* m_pkShape;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstPath;
    // src: GUESS (confidence: low)
    unsigned int m_uiLastPath;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    unsigned short m_usLastNode;
    // src: GUESS (confidence: low)
    unsigned short m_usFirstNode;
    // src: GUESS (confidence: low)
    Rect_006143b0 m_kBounds;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uiRemoved : 1;
    // src: GUESS (confidence: low)
    int m_iOwner;
    // src: GUESS (confidence: low)
    short m_s34;
    // src: GUESS (confidence: low)
    unsigned char m_ucKind;
    // src: GUESS (confidence: low)
    __forceinline Place_006143b0 GetFirst() const
    {
        const Shape_006143b0* pkShape = m_pkShape;
        return pkShape->m_pkPaths[m_uiFirstPath].m_akPlaces[0];
    }
    // src: GUESS (confidence: low)
    __forceinline Place_006143b0 GetLast() const { return m_pkShape->m_pkPaths[m_uiLastPath].GetLast(); }

    // src: GUESS (confidence: low)
    __forceinline bool IsRemoved() const { return m_uiRemoved; }
};
// src: GUESS (confidence: low)
struct Link_006143b0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiLine : 28;
    // src: GUESS (confidence: low)
    unsigned int m_uiEnd : 4;
};
// src: GUESS (confidence: low)
struct Node_006143b0
{
    // src: GUESS (confidence: low)
    Link_006143b0 m_akLinks[4];
    // src: GUESS (confidence: low)
    unsigned int m_uiLinks : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlag : 1;
};
// src: GUESS (confidence: low)
class Lines_006143b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int CountSame(unsigned int uiNode, const Line_006143b0& kLine) const
    {
        const Node_006143b0& kNode = m_pkNodes[uiNode];
        unsigned int uiSame = 0;
        for (unsigned int uiLink = 0; uiLink < kNode.m_uiLinks; ++uiLink)
        {
            if (kLine.m_ucKind != 0 && m_pkLines[kNode.m_akLinks[uiLink].m_uiLine].m_ucKind == kLine.m_ucKind)
                ++uiSame;
        }
        return uiSame;
    }
    // src: GUESS (confidence: low) [0x006143b0]
    void QueueFreeEnds_006143b0(Rect_006143b0 kArea);

    // src: GUESS (confidence: low)
    int m_ai00[0x28];
    // src: GUESS (confidence: low)
    Node_006143b0* m_pkNodes;
    // src: GUESS (confidence: low)
    int m_aia4[9];
    // src: GUESS (confidence: low)
    Line_006143b0* m_pkLines;
    // src: GUESS (confidence: low)
    unsigned int m_uiLines;
    // src: GUESS (confidence: low)
    int m_id0;
    // src: GUESS (confidence: low)
    Queue_00614240 m_kQueue;
};

// src: GUESS (confidence: low)
void Lines_006143b0::QueueFreeEnds_006143b0(Rect_006143b0 kArea)
{
    Elem_00612430 kItem;
    kItem.m_ucKind = 2;
    const unsigned int uiLines = m_uiLines;
    for (unsigned int ui = 0; ui < uiLines; ++ui)
    {
        if (ui >= m_uiLines)
            continue;
        const Line_006143b0& kLine = m_pkLines[ui];
        if (kLine.IsRemoved())
            continue;
        if (!(kArea.m_fMaxX >= kLine.m_kBounds.m_fMinX && kLine.m_kBounds.m_fMaxX >= kArea.m_fMinX && kArea.m_fMaxY >= kLine.m_kBounds.m_fMinY && kLine.m_kBounds.m_fMaxY >= kArea.m_fMinY))
            continue;
        if (kLine.m_ucKind == 0)
            continue;
        {
            const unsigned short& usNode = kLine.m_usFirstNode;
            if (CountSame(usNode, kLine) == 1)
            {
                kItem.m_ucSide = 8;
                kItem.m_ucLineKind = kLine.m_ucKind;
                kItem.m_iOwner = kLine.m_iOwner;
                kItem.m_kPlace = kLine.GetFirst();
                kItem.m_uiNode = usNode;
                m_kQueue.PushFront(kItem);
            }
        }
        {
            const unsigned short& usNode = kLine.m_usLastNode;
            if (CountSame(usNode, kLine) == 1)
            {
                kItem.m_ucSide = 4;
                kItem.m_ucLineKind = kLine.m_ucKind;
                kItem.m_iOwner = kLine.m_iOwner;
                kItem.m_kPlace = kLine.GetLast();
                kItem.m_uiNode = usNode;
                m_kQueue.PushBack(kItem);
            }
        }
    }
}
