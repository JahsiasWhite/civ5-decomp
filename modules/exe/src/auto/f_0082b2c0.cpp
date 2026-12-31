// c5d-cflags: -/EHsc -/GL
// Gives the pending ones back and puts the blocks that were freed into the list of free blocks, which is kept sorted by a
// number in the blocks' records.
enum { NO_NODE_0082ab90 = 0xfffffff, NODE_SIZE_0082ab90 = 61 };

// src: GUESS (confidence: low)
class FixedArray_00823d60
{
public:
    unsigned int m_uiPrevious;            // src: GUESS (confidence: low)
    unsigned int m_uiNext;                // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;          // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;             // src: GUESS (confidence: low)
    int m_aiValues[NODE_SIZE_0082ab90];  // src: GUESS (confidence: low)
};

struct Pool_00829ef0;

// src: GUESS (confidence: low)
struct Iterator_00829ef0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_00829ef0(Pool_00829ef0* pOwner, unsigned int uiPosition);
    // src: GUESS (confidence: low)
    __forceinline Iterator_00829ef0() {}
    // src: GUESS (confidence: low)
    __forceinline void SetNode(unsigned int uiNext);
    // src: GUESS (confidence: low)
    __forceinline bool IsEnd() const { return m_uiNode == NO_NODE_0082ab90 && m_uiSlot == 0; }
    // src: GUESS (confidence: low)
    __forceinline const int& operator*() const;
    // src: GUESS (confidence: low)
    __forceinline void Next();

    Pool_00829ef0* m_pOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
    unsigned int m_uiNode;    // src: GUESS (confidence: low)
    unsigned int m_uiSlot;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pool_00829ef0
{
    // src: GUESS (confidence: low) [0x0082ab90]
    Iterator_00829ef0 Insert(Iterator_00829ef0 itWhere, const int& iValue);
    // src: GUESS (confidence: low)
    __forceinline Iterator_00829ef0 Begin()
    {
        if (m_uiFirst == NO_NODE_0082ab90)
            return Iterator_00829ef0(this, NO_NODE_0082ab90);
        return Iterator_00829ef0(this, m_uiFirst << 8);
    }

    int m_ai00[2];                   // src: GUESS (confidence: low)
    FixedArray_00823d60* m_pkNodes;  // +0x08, src: GUESS (confidence: low)
    int m_ai0c[3];                   // src: GUESS (confidence: low)
    unsigned int m_uiFirst;          // +0x18, src: GUESS (confidence: low)
    int m_i1c;                       // src: GUESS (confidence: low)
    unsigned int m_uiSize;           // +0x20, src: GUESS (confidence: low)
};

Iterator_00829ef0::Iterator_00829ef0(Pool_00829ef0* pOwner, unsigned int uiPosition) : m_pOwner(pOwner)
{
    if (uiPosition == NO_NODE_0082ab90)
    {
        m_uiNode = uiPosition;
        m_uiSlot = 0;
        m_uiCount = 0;
    }
    else
    {
        m_uiNode = uiPosition >> 8;
        m_uiSlot = uiPosition & 0xff;
        m_uiCount = pOwner->m_pkNodes[m_uiNode].m_uiCount;
    }
}
const int& Iterator_00829ef0::operator*() const { return m_pOwner->m_pkNodes[m_uiNode].m_aiValues[m_uiSlot]; }
void Iterator_00829ef0::SetNode(unsigned int uiNext)
{
    if (uiNext == NO_NODE_0082ab90)
    {
        m_uiNode = uiNext;
        m_uiSlot = 0;
        m_uiCount = 0;
    }
    else
    {
        m_uiNode = uiNext;
        m_uiSlot = 0;
        m_uiCount = m_pOwner->m_pkNodes[uiNext].m_uiCount;
    }
}
void Iterator_00829ef0::Next()
{
    if (++m_uiSlot >= m_uiCount)
        SetNode(m_pOwner->m_pkNodes[m_uiNode].m_uiNext);
}

// src: GUESS (confidence: low)
struct Record_0082b2c0
{
    int m_ai00[3];           // src: GUESS (confidence: low)
    unsigned int m_uiOrder;  // +0x0c, src: GUESS (confidence: low)
    int m_ai10[3];           // src: GUESS (confidence: low)
};
// FireWorks FStaticVector (FFastVector.h) of indices, with room for 512 inside it.
// src: GUESS (confidence: low)
class LocalVector_0045a420
{
public:
    // src: GUESS (confidence: low)
    __forceinline const int* Begin() const { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline const int* End() const { return m_pData + m_uiSize; }

    int* m_pData;               // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiSize;      // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiCapacity;  // +0x08, src: GUESS (confidence: medium)
    int m_aiLocal[512];         // src: GUESS (confidence: low)
    bool m_bIsResized;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RefPool_00829e30
{
public:
    // src: GUESS (confidence: low) [0x00829e30]
    void RecyclePending();

    enum { kSlots = 0x80000, kFrames = 4 };
    int m_ai00[0x11];                           // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];                       // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;                     // src: GUESS (confidence: medium)
    LocalVector_0045a420 m_akPending[kFrames];  // src: GUESS (confidence: medium)
    Record_0082b2c0 m_akItems[kSlots];          // src: GUESS (confidence: medium)
    LocalVector_0045a420 m_kFree;               // src: GUESS (confidence: medium)
    Pool_00829ef0 m_kSlots;                     // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class Service_00823150
{
public:
    // src: GUESS (confidence: low) [0x0082b2c0]
    void ReturnBlocks();

private:
    char m_ac0000000[0x40];      // src: GUESS (confidence: low)
    RefPool_00829e30 m_kBlocks;  // +0x40, src: GUESS (confidence: low)
};

void Service_00823150::ReturnBlocks()
{
    m_kBlocks.RecyclePending();
    const int* const pEnd = m_kBlocks.m_kFree.End();
    for (const int* pi = m_kBlocks.m_kFree.Begin(); pi != pEnd; ++pi)
    {
        const unsigned int uiOrder = m_kBlocks.m_akItems[*pi].m_uiOrder;
        Iterator_00829ef0 it;
        it = m_kBlocks.m_kSlots.Begin();
        while (!it.IsEnd() && uiOrder > m_kBlocks.m_akItems[*it].m_uiOrder)
            it.Next();
        m_kBlocks.m_kSlots.Insert(it, *pi);
    }
    m_kBlocks.m_kFree.m_uiSize = 0;
}
