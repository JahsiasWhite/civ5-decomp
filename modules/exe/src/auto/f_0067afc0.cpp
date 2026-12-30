// c5d-cflags: -/GL -/EHsc
// Deletes every item of a pointer list and empties the list.

// src: GUESS (confidence: low)
class Item_0067afc0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Item_0067afc0();
};

// src: GUESS (confidence: low)
struct Items_0067afc0
{
    // src: GUESS (confidence: low)
    __forceinline Item_0067afc0** begin() { return m_ppItems; }
    // src: GUESS (confidence: low)
    __forceinline Item_0067afc0** end() { return m_ppItems + m_uiCount; }

    Item_0067afc0** m_ppItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ItemList_0067afc0
{
public:
    // src: GUESS (confidence: low) [0x0067afc0]
    void DeleteAll();

    int m_i00;
    Items_0067afc0 m_kItems;  // src: GUESS (confidence: low)
};

void ItemList_0067afc0::DeleteAll()
{
    for (Item_0067afc0** pp = m_kItems.begin(); pp != m_kItems.end(); ++pp)
        delete *pp;
    m_kItems.m_uiCount = 0;
}
