// c5d-cflags: -/EHsc -/GL
// Moves an item to the front of the cache, putting it in where it wasn't yet, and closes the last one if there are
// too many then. Returns whether the item was there.
// src: GUESS (confidence: low) [0x00c164b8]
extern unsigned int g_uiLimit_0058a330;
// src: GUESS (confidence: low)
class Item_0058a330
{
public:
    // src: GUESS (confidence: low) [0x00585b50]
    void Close();
};
// src: GUESS (confidence: low)
struct Node_0058aad0
{
    // src: GUESS (confidence: low)
    explicit Node_0058aad0(Item_0058a330* pkItem) : m_pkItem(pkItem) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;  // src: GUESS (confidence: low)
    Item_0058a330* m_pkItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0058a330;
// A place in the list.
// src: GUESS (confidence: low)
struct Iterator_0058aad0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058aad0(unsigned int uiAt, List_0058a330* pkList) : m_uiAt(uiAt), m_pkList(pkList) {}
    // src: GUESS (confidence: low)
    __forceinline Item_0058a330* operator*() const;
    // src: GUESS (confidence: low)
    __forceinline void Next();
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
    List_0058a330* m_pkList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0058a330
{
public:
    // src: GUESS (confidence: low) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x0058a440]
    unsigned int Alloc(const Node_0058aad0& kNode);
    // src: GUESS (confidence: low) [0x00589bd0]
    void InsertBefore(unsigned int uiNode, unsigned int uiBefore);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int ui) const { return ui == 0xfffffff ? m_uiFirst : m_pkNodes[ui].m_uiNext; }
    // src: GUESS (confidence: low)
    __forceinline void PushFront(Item_0058a330* pkItem)
    {
        const unsigned int uiNode = Alloc(Node_0058aad0(pkItem));
        ++m_uiSize;
        const unsigned int uiBefore = m_uiFirst;
        m_uiFirst = uiNode;
        if (m_uiLast == 0xfffffff)
            m_uiLast = uiNode;
        InsertBefore(uiNode, uiBefore);
    }
    // src: GUESS (confidence: low)
    __forceinline void PopBack()
    {
        const unsigned int uiLast = m_uiLast;
        if (uiLast != 0xfffffff)
        {
            const unsigned int uiPrevious = m_pkNodes[uiLast].m_uiPrevious;
            Erase(uiLast, 0xfffffff);
            m_uiLast = uiPrevious;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline Item_0058a330* GetLast() const { return m_pkNodes[m_uiLast].m_pkItem; }
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058aad0 Begin() { return Iterator_0058aad0(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline void Erase(Iterator_0058aad0 it) { Erase(it.m_uiAt, m_pkNodes[it.m_uiAt].m_uiNext); }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_0058aad0* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[2];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
__forceinline Item_0058a330* Iterator_0058aad0::operator*() const { return m_pkList->m_pkNodes[m_uiAt].m_pkItem; }
__forceinline void Iterator_0058aad0::Next() { m_uiAt = m_pkList->GetNext(m_uiAt); }
// src: GUESS (confidence: low)
class Cache_0058a330
{
public:
    // src: GUESS (confidence: low) [0x0058aad0]
    bool Touch(Item_0058a330* pkItem);
private:
    int m_i00;  // src: GUESS (confidence: low)
    List_0058a330 m_kList;  // src: GUESS (confidence: low)
};

bool Cache_0058a330::Touch(Item_0058a330* pkItem)
{
    if (pkItem == 0)
        return true;
    bool bThere = false;
    for (Iterator_0058aad0 it = m_kList.Begin(); it.m_uiAt != 0xfffffff; it.Next())
    {
        if (*it == pkItem)
        {
            bThere = true;
            m_kList.Erase(it);
            break;
        }
    }
    m_kList.PushFront(pkItem);
    if (m_kList.m_uiSize > g_uiLimit_0058a330)
    {
        m_kList.GetLast()->Close();
        m_kList.PopBack();
    }
    return bThere;
}
