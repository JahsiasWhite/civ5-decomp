// c5d-cflags: -/EHsc
#include <vector>

// src: GUESS (confidence: low)
struct Primary_0048f260
{
    // src: GUESS (confidence: low)
    virtual void Slot00() = 0;
};

// src: GUESS (confidence: medium)
struct Identified_0048f260
{
    // src: GUESS (confidence: low)
    virtual void Slot00() = 0;
    // src: GUESS (confidence: medium)
    virtual int GetId() = 0;
};

// src: GUESS (confidence: low)
struct Item_0048f260 : Primary_0048f260, Identified_0048f260 {};

// src: GUESS (confidence: medium)
struct HasId_0048f260
{
    // src: GUESS (confidence: medium)
    int m_iId;

    // src: GUESS (confidence: high)
    bool operator()(Item_0048f260* p) const
    {
        Identified_0048f260* entry = p;
        return entry->GetId() == m_iId;
    }
};

// src: LIB
typedef std::vector<Item_0048f260*>::iterator ItemIter_0048f260;

// src: GUESS (confidence: high) [0x0048f260]
static __declspec(noinline) ItemIter_0048f260 FindById_0048f260(
    ItemIter_0048f260 first, ItemIter_0048f260 last, HasId_0048f260 pred)
{
    for (; first != last; ++first)
    {
        if (pred(*first))
            break;
    }
    return first;
}

// src: GUESS (confidence: low)
struct RankedList_0048ef50
{
    // src: GUESS (confidence: medium) [0x0048ef50]
    void Remove(int id);
    // src: GUESS (confidence: medium) [0x0048efd0]
    Item_0048f260* Find(int id);

    // src: GUESS (confidence: low)
    int m_ai00[7];
    // src: GUESS (confidence: medium)
    std::vector<Item_0048f260*> m_items;
};

// src: GUESS (confidence: medium) [0x0048ef50]
void RankedList_0048ef50::Remove(int id)
{
    HasId_0048f260 pred = {id};
    ItemIter_0048f260 it;
    it = FindById_0048f260(m_items.begin(), m_items.end(), pred);
    if (it != m_items.end())
        m_items.erase(it);
}

// src: GUESS (confidence: medium) [0x0048efd0]
Item_0048f260* RankedList_0048ef50::Find(int id)
{
    HasId_0048f260 pred = {id};
    ItemIter_0048f260 it;
    it = FindById_0048f260(m_items.begin(), m_items.end(), pred);
    return it != m_items.end() ? *it : 0;
}
