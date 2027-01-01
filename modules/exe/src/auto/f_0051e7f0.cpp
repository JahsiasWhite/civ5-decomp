// Takes an edge out of the mesh: out of its cell's list and off both its corners, which go too when no other edge uses them.

// src: GUESS (confidence: low)
struct MeshEdge_0060f020
{
    char m_ac00[0x14];
    unsigned short m_usEnd;       // +0x14, src: GUESS (confidence: low)
    unsigned short m_usStart;     // +0x16, src: GUESS (confidence: low)
    char m_ac18[0x10];
    unsigned int m_uiNext;        // +0x28, src: GUESS (confidence: low)
    unsigned int m_uiPrev : 31;   // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    int m_i30;
    unsigned short m_usCell;      // +0x34, src: GUESS (confidence: low)
    char m_cTemporary;            // +0x36, src: GUESS (confidence: low)
    char m_cHolders;              // +0x37, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EdgePool_0051e7f0
{
    // src: GUESS (confidence: low)
    __forceinline MeshEdge_0060f020& operator[](unsigned int ui) { return m_pkEdges[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void Delete(unsigned int uiEdge)
    {
        MeshEdge_0060f020& kEdge = m_pkEdges[uiEdge];
        kEdge.m_bDeleted = 1;
        if (uiEdge < m_uiFirstEmpty)
        {
            kEdge.m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = uiEdge;
        }
        else
        {
            MeshEdge_0060f020& kHead = m_pkEdges[m_uiFirstEmpty];
            kEdge.m_uiNext = kHead.m_uiNext;
            kHead.m_uiNext = uiEdge;
        }
        --m_uiSize;
    }

    unsigned int m_uiFirstEmpty;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;         // src: GUESS (confidence: low)
    MeshEdge_0060f020* m_pkEdges;  // src: GUESS (confidence: low)
};
// The edges of a cell.
// src: GUESS (confidence: low)
class CellList_0051f530
{
public:
    // src: GUESS (confidence: low)
    enum { NONE = 0xfffffff };
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        __forceinline Iterator() : m_pkList(0), m_uiAt(NONE) {}
        // src: GUESS (confidence: low)
        __forceinline Iterator(unsigned int uiAt, CellList_0051f530* pkList) : m_pkList(pkList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& k) const { return m_uiAt != k.m_uiAt; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            if (m_uiAt == NONE)
                m_uiAt = m_pkList->m_uiFirst;
            else
                m_uiAt = (*m_pkList->m_pkPool)[m_uiAt].m_uiNext;
            return *this;
        }

        CellList_0051f530* m_pkList;  // src: GUESS (confidence: low)
        unsigned int m_uiAt;          // src: GUESS (confidence: low)
    };
    // src: SDK [0x0051c230]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    __forceinline Iterator Begin() { return Iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline Iterator End() { return Iterator(NONE, this); }
    // src: GUESS (confidence: low)
    __forceinline void Remove(unsigned int uiEdge) { UnLink(uiEdge, (*m_pkPool)[uiEdge].m_uiNext); }

    EdgePool_0051e7f0* m_pkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    unsigned int m_uiFirst;       // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiLast;        // src: GUESS (confidence: low)
    int m_i10;
    bool m_bChanged;              // +0x14, src: GUESS (confidence: low)
};
// The edges that meet at a corner.
// src: GUESS (confidence: low)
class IdList_0051ac10
{
public:
    // src: GUESS (confidence: low) [0x0051ac10]
    bool Remove(unsigned int uiId);

    unsigned int m_auiEntries[4];  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;   // +0x10, src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SlotPool_0051bec0
{
public:
    // src: GUESS (confidence: medium) [0x0051bec0]
    void Release(unsigned int index);

    unsigned int m_freeHead;   // src: GUESS (confidence: low)
    int m_count;               // src: GUESS (confidence: low)
    IdList_0051ac10* m_slots;  // src: GUESS (confidence: low)
    int m_ai0c[2];
};
// src: GUESS (confidence: low)
class MeshEdgeTable_0060f020
{
public:
    // src: GUESS (confidence: low) [0x0051e7f0]
    void RemoveEdge(unsigned int uiEdge);

    char m_ac00[0x8c];
    CellList_0051f530* m_pkCells;  // +0x8c, src: GUESS (confidence: low)
    int m_i90;
    SlotPool_0051bec0 m_kCorners;  // +0x94, src: GUESS (confidence: low)
    int m_aiA8[5];
    EdgePool_0051e7f0 m_kEdges;    // +0xbc, src: GUESS (confidence: low)
};

void MeshEdgeTable_0060f020::RemoveEdge(unsigned int uiEdge)
{
    MeshEdge_0060f020& kEdge = m_kEdges[uiEdge];
    if (!kEdge.m_cTemporary)
        return;
    if (kEdge.m_usCell != 0xffff)
    {
        CellList_0051f530& kCell = m_pkCells[kEdge.m_usCell];
        CellList_0051f530::Iterator it;
        for (it = kCell.Begin(); it != kCell.End(); ++it)
        {
        }
        kCell.Remove(uiEdge);
        kCell.m_bChanged = true;
        kEdge.m_usCell = 0xffff;
    }
    IdList_0051ac10& kStart = m_kCorners.m_slots[kEdge.m_usStart];
    IdList_0051ac10& kEnd = m_kCorners.m_slots[kEdge.m_usEnd];
    kStart.Remove(uiEdge);
    kEnd.Remove(uiEdge);
    unsigned int uiEndCount = kEnd.m_uiCount;
    if (kStart.m_uiCount == 0)
        m_kCorners.Release(kEdge.m_usStart);
    if (uiEndCount == 0)
        m_kCorners.Release(kEdge.m_usEnd);
    kEdge.m_usEnd = 0xffff;
    kEdge.m_usStart = 0xffff;
    m_kEdges.Delete(uiEdge);
}
