// c5d-cflags: -/GL
// Takes an item out of the owner's pooled list, if it is there.

// src: GUESS (confidence: low)
class PooledList_007af800
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        unsigned int m_uiNext;  // src: GUESS (confidence: medium)
        unsigned int m_uiPrev;  // src: GUESS (confidence: low)
        void* m_pvItem;         // src: GUESS (confidence: medium)
    };
    enum { INVALID = 0x0fffffff };  // src: GUESS (confidence: medium)

    // src: GUESS (confidence: medium)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        __forceinline Iterator(const PooledList_007af800* pkList, unsigned int uiNode) : m_uiNode(uiNode), m_pkList(pkList) {}
        // src: GUESS (confidence: low)
        __forceinline void* operator*() const { return m_pkList->m_pkNodes[m_uiNode].m_pvItem; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiNode = m_pkList->GetNext(m_uiNode);
            return *this;
        }
        unsigned int m_uiNode;                // src: GUESS (confidence: low)
        const PooledList_007af800* m_pkList;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiEnd);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiNode) const
    {
        return uiNode == INVALID ? m_uiFirst : m_pkNodes[uiNode].m_uiNext;
    }

    int m_ai00[2];
    Node* m_pkNodes;         // +0x08, src: GUESS (confidence: medium)
    int m_ai0c[3];
    unsigned int m_uiFirst;  // +0x18, src: GUESS (confidence: medium)
    int m_i1c;
};

// src: GUESS (confidence: low)
class Owner_00682b40
{
public:
    // src: GUESS (confidence: medium) [0x00682b40]
    void Remove(void* pvItem);
    char m_ac0000[0x968c];
    PooledList_007af800 m_kItems;  // +0x968c, src: GUESS (confidence: low)
};

void Owner_00682b40::Remove(void* pvItem)
{
    if (pvItem)
    {
        for (PooledList_007af800::Iterator it(&m_kItems, m_kItems.m_uiFirst); it.m_uiNode != PooledList_007af800::INVALID; ++it)
        {
            if (*it == pvItem)
            {
                m_kItems.Erase(it.m_uiNode, it.m_pkList->m_pkNodes[it.m_uiNode].m_uiNext);
                break;
            }
        }
    }
}
