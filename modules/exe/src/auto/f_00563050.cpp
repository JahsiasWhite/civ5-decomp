// c5d-cflags: -/EHsc -/GL
// Adds an entry to a list of blocks with room for 15 each, starting a new block when the last one is full. Returns the
// place of the entry: the block's number and the place in it.

// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// FireWorks' FFastAllocator, only what this needs.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK [0x00562fc0]
    unsigned int Alloc(const T& x);
    // src: SDK
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;        // src: SDK
    T* m_pData;                   // src: SDK
    unsigned int m_uiCurrSize;    // src: SDK
    unsigned int m_uiCurrMaxSize; // src: SDK
};
// src: GUESS (confidence: low)
struct Entry_00562990;
// src: GUESS (confidence: low)
class EntryArray_00562990
{
public:
    // src: GUESS (confidence: low) [0x00562990]
    bool Insert(const Entry_00562990& kEntry, unsigned int uiIndex);
};
// src: GUESS (confidence: low)
struct Owner_00562c30
{
    // src: GUESS (confidence: low) [0x00562c30]
    Owner_00562c30();
    int m_ai[78];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00508480
{
    // src: GUESS (confidence: low)
    __forceinline bool Insert(const Entry_00562990& kEntry, unsigned int uiIndex)
    {
        return ((EntryArray_00562990*)this)->Insert(kEntry, uiIndex);
    }
    // src: GUESS (confidence: low)
    __forceinline bool push_back(const Entry_00562990& kEntry) { return Insert(kEntry, m_uiSize); }
    int m_ai00[2];               // src: GUESS (confidence: low)
    unsigned int m_uiSize : 31;  // +0x08, src: GUESS (confidence: low)
    unsigned int m_bValid : 1;   // src: GUESS (confidence: low)
    int m_ai0c[75];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NodeList_00562d30
{
    // src: GUESS (confidence: low) [0x00562d30]
    void InsertAfter(int iNode, int iAfter);
};
// FireWorks' list, only what this needs.
// src: GUESS (confidence: low)
class Blocks_00563050
{
public:
    // src: SDK
    __forceinline unsigned int push_back(const Elem_00508480& x)
    {
        unsigned int uiNewIndex = m_kAllocator.Alloc(x);
        push_back_existing(uiNewIndex);
        return uiNewIndex;
    }
    // src: SDK
    __forceinline void push_back_existing(unsigned int uiNewIndex)
    {
        unsigned int uiOldLast = m_uiLast;
        m_uiLast = uiNewIndex;
        m_uiSize++;
        if (m_uiFirst == 0x0fffffff)
            m_uiFirst = m_uiLast;
        ((NodeList_00562d30*)this)->InsertAfter(m_uiLast, uiOldLast);
    }
    // src: SDK
    __forceinline Elem_00508480& back() { return m_kAllocator[m_uiLast]; }

    FFastAllocator<Elem_00508480, true, 0x2b, 0x106, TempHeapAllocator_0050cdf0> m_kAllocator;  // src: SDK
    unsigned int m_uiSize;   // +0x14, src: SDK
    unsigned int m_uiFirst;  // +0x18, src: SDK
    unsigned int m_uiLast;   // +0x1c, src: SDK
};
// src: GUESS (confidence: low)
class Entries_00563050
{
public:
    // src: GUESS (confidence: low) [0x00563050]
    unsigned int Add(const Entry_00562990& kEntry);
    Blocks_00563050 m_kBlocks;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;     // +0x20, src: GUESS (confidence: low)
};

unsigned int Entries_00563050::Add(const Entry_00562990& kEntry)
{
    if (m_uiCount == 0)
    {
        m_kBlocks.push_back((const Elem_00508480&)Owner_00562c30());
        m_kBlocks.back().Insert(kEntry, 0);
    }
    else
    {
        const unsigned int uiLast = m_kBlocks.m_uiLast;
        if (m_kBlocks.m_kAllocator[uiLast].m_uiSize < 15)
            m_kBlocks.m_kAllocator[uiLast].push_back(kEntry);
        else
        {
            const unsigned int uiNew = m_kBlocks.push_back((const Elem_00508480&)Owner_00562c30());
            m_kBlocks.m_kAllocator[uiNew].Insert(kEntry, 0);
        }
    }
    ++m_uiCount;
    if (m_uiCount == 0)
        return 0x0fffffff;
    return (m_kBlocks.back().m_uiSize - 1) | (m_kBlocks.m_uiLast << 8);
}
