// c5d-cflags: -/EHsc -/GL
// Frees the lists of the tiles, so that they can be made again.
// src: EXE [0x0045e080]
void FireFreeAligned(void* pvData);

// A tile's place in the picture.
// src: GUESS (confidence: low)
struct Item_005997e0
{
    // src: GUESS (confidence: low)
    __forceinline ~Item_005997e0() {}

    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct TileList_005997e0
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (unsigned int ui = 0; ui < m_uiCount; ++ui)
            m_pkItems[ui].~Item_005997e0();
        m_uiCount = 0;
    }

    Item_005997e0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Layout_00599ee0
{
private:
    // src: GUESS (confidence: low) [0x005997e0]
    void Prepare();

    char m_ac000[0x98];
    TileList_005997e0* m_pkLists;  // +0x98, src: GUESS (confidence: low)
    unsigned int m_uiLists;        // +0x9c, src: GUESS (confidence: low)
};

void Layout_00599ee0::Prepare()
{
    const unsigned int uiCount = m_uiLists;
    for (unsigned int ui = 0; ui < uiCount; ++ui)
        m_pkLists[ui].Clear();
    const unsigned int uiLists = m_uiLists;
    TileList_005997e0* pkFree = m_pkLists;
    for (unsigned int ui = 0; ui < uiLists; ++ui)
    {
        FireFreeAligned(pkFree->m_pkItems);
        ++pkFree;
    }
    m_uiLists = 0;
}
