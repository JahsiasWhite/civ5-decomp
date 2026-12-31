// c5d-cflags: -/EHsc
// Calls every handler in a list with one argument. The number of handlers is read again after each call.

// src: GUESS (confidence: low)
class __single_inheritance Target_005ed2d0;
// src: GUESS (confidence: low)
struct Delegate_005ed2d0
{
    // src: GUESS (confidence: low)
    __forceinline void operator()(int iArg) const { (m_pkObject->*m_pfnMethod)(iArg); }

    Target_005ed2d0* m_pkObject;  // src: GUESS (confidence: low)
    void (Target_005ed2d0::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005ed2d0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    Delegate_005ed2d0 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005ed2d0
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(const List_005ed2d0* pkList, unsigned int uiAt) : m_pkList(pkList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline const Delegate_005ed2d0& operator*() const { return m_pkList->m_pkNodes[m_uiAt].m_kValue; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiAt = m_uiAt == 0xfffffff ? m_pkList->m_uiFirst : m_pkList->m_pkNodes[m_uiAt].m_uiNext;
            return *this;
        }

        const List_005ed2d0* m_pkList;  // src: GUESS (confidence: low)
        unsigned int m_uiAt;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() const { return Iterator(this, m_uiFirst); }

    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_005ed2d0* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[2];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005ed2d0]
void CallAll_005ed2d0(int iArg, const List_005ed2d0& kList)
{
    List_005ed2d0::Iterator it = kList.begin();
    for (unsigned int i = 0; i < kList.m_uiSize; ++i)
    {
        kList.m_pkNodes[it.m_uiAt].m_kValue(iArg);
        ++it;
    }
}
