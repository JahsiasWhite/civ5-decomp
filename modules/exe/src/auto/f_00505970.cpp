// c5d-cflags: -/EHsc
// Closes every view that shows a given thing.
// src: GUESS (confidence: low)
class View_00502150
{
public:
    // src: GUESS (confidence: low) [0x00502150]
    void Close();
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iThing;  // src: GUESS (confidence: low)
    char m_ac010[0x370];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00505970
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    View_00502150* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00505970;
// A place in the list.
// src: GUESS (confidence: low)
struct Iterator_00505970
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_00505970(unsigned int uiAt, List_00505970* pkList) : m_uiAt(uiAt), m_pkList(pkList) {}
    // src: GUESS (confidence: low)
    __forceinline View_00502150* operator->() const;
    // src: GUESS (confidence: low)
    __forceinline void Next();
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
    List_00505970* m_pkList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00505970
{
public:
    // src: GUESS (confidence: low)
    __forceinline Iterator_00505970 Begin() { return Iterator_00505970(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    unsigned int GetNext(unsigned int ui) const { return ui == 0xfffffff ? m_uiFirst : m_pkPool->m_pkData[ui].m_uiNext; }
    Pool_00505970* m_pkPool;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
__forceinline View_00502150* Iterator_00505970::operator->() const { return &m_pkList->m_pkPool->m_pkData[m_uiAt]; }
__forceinline void Iterator_00505970::Next() { m_uiAt = m_pkList->GetNext(m_uiAt); }
// src: GUESS (confidence: low)
class Views_00505970
{
public:
    // src: GUESS (confidence: low) [0x00505970]
    void Close(int iThing);
private:
    char m_ac000[0xc04];  // src: GUESS (confidence: low)
    List_00505970* m_pkViews;  // src: GUESS (confidence: low)
};

void Views_00505970::Close(int iThing)
{
    List_00505970* pkViews = m_pkViews;
    for (Iterator_00505970 it = pkViews->Begin(); it.m_uiAt != 0xfffffff; it.Next())
    {
        if (it->m_iThing == iThing)
            it->Close();
    }
}
