// Writes the indexed decal to the trace, when its slot is in use.

// src: GUESS (confidence: low)
class Decal_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x0064f790]
    void Trace();

private:
    char m_ac00[0xf8];  // src: GUESS (confidence: low)
};

// One slot's list links: the next index, the previous index (31 bits) and whether the slot is
// in use (top bit).
// src: SDK
struct ListNode_0064ff60
{
    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
};

// src: GUESS (confidence: low)
struct TableEntry_0064ff60
{
    // src: SDK
    ListNode_0064ff60 node;
    // src: GUESS (confidence: low)
    Decal_0064f2e0 m_kData;

    // src: SDK
    bool IsDeleted() const { return !node.bValid; }
};

// The slots of a free-list table.
// src: SDK
struct Table_0064ff60
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: SDK
    TableEntry_0064ff60* m_pData;
    // src: SDK
    unsigned int m_uiSize;

    // src: SDK
    bool IsElementValid(unsigned int uiIndex) const { return uiIndex < m_uiSize && !m_pData[uiIndex].IsDeleted(); }
};

// src: GUESS (confidence: low) [0x0064ff60]
struct TableOwner_0064ff60
{
    // src: GUESS (confidence: low) [0x0064ff60]
    void Trace(const unsigned int& uiIndex);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    Table_0064ff60 m_kTable;
};

void TableOwner_0064ff60::Trace(const unsigned int& uiIndex)
{
    if (m_kTable.IsElementValid(uiIndex))
        m_kTable.m_pData[uiIndex].m_kData.Trace();
}
