// c5d-cflags: -/EHsc -/GL
// Adds a point at the end of a line's list: in the last block, or in a new one when that is full. Gives the point's number.
struct Pair8_0060ead0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};
class FixedPairArray_0060ead0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FixedPairArray_0060ead0() : m_uiPrevious(0xfffffff), m_uiNext(0xfffffff), m_uiCount(0),
        m_bDeleted(1) {}
    // src: GUESS (confidence: low) [0x0060ead0]
    bool InsertAt(const Pair8_0060ead0& value, unsigned int index);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCount; }
    // src: GUESS (confidence: low)
    __forceinline bool Push(const Pair8_0060ead0& k) { return InsertAt(k, m_uiCount); }

    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    int m_ai0c[12];  // src: GUESS (confidence: low)
};
class Pool_00520500
{
public:
    // src: GUESS (confidence: low) [0x0051f300]
    unsigned int Alloc(const FixedPairArray_0060ead0& kBlock);

    int m_ai00[2];
    // src: GUESS (confidence: low)
    __forceinline FixedPairArray_0060ead0& operator[](unsigned int ui) { return m_akBlocks[ui]; }

    FixedPairArray_0060ead0* m_akBlocks;  // src: GUESS (confidence: low)
};
class PoolHost_0067c0f0
{
public:
    // src: GUESS (confidence: low) [0x0051c7c0]
    void LinkNode_0067c0f0(int iNode, int iPrevious);
};
class List_0051d420
{
public:
    // src: GUESS (confidence: low) [0x00520500]
    FixedPairArray_0060ead0* Split(unsigned int uiList);
};
class Points_005203d0
{
public:
    // src: GUESS (confidence: low) [0x005203d0]
    unsigned int Add(const Pair8_0060ead0& kPoint);

private:
    // src: GUESS (confidence: low)
    __forceinline FixedPairArray_0060ead0& Block(const unsigned int& ui) { return (*m_pkPool)[ui]; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int PushBlock()
    {
        FixedPairArray_0060ead0 kNew;
        unsigned int uiNode = m_pkPool->Alloc(kNew);
        ++m_iBlocks;
        const unsigned int uiPrevious = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        ((PoolHost_0067c0f0*)this)->LinkNode_0067c0f0(uiNode, uiPrevious);
        return uiNode;
    }

    Pool_00520500* m_pkPool;  // src: GUESS (confidence: low)
    int m_iBlocks;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005203d0]
unsigned int Points_005203d0::Add(const Pair8_0060ead0& kPoint)
{
    if (m_iPoints == 0)
    {
        PushBlock();
        Block(m_uiLast).InsertAt(kPoint, 0);
    }
    else
    {
        unsigned int uiLast = m_uiLast;
        if (m_pkPool->m_akBlocks[uiLast].m_uiCount < 6)
            m_pkPool->m_akBlocks[uiLast].Push(kPoint);
        else
        {
            unsigned int uiNode = PushBlock();
            m_pkPool->m_akBlocks[uiNode].InsertAt(kPoint, 0);
        }
    }
    ++m_iPoints;
    if (m_iPoints == 0)
        return 0xfffffff;
    return (m_uiLast << 8) | (Block(m_uiLast).size() - 1);
}
