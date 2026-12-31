// c5d-cflags: -/EHsc -/GL
// Adds a value at the end of a list of numbers kept in small arrays, with a new array when the last one is full.
// Returns the value's position: the array's index above the slot's 8 bits.
enum { NO_NODE_0082a630 = 0xfffffff, NODE_SIZE_0082a630 = 61 };

class FixedArray_00823d60
{
public:
    // src: GUESS (confidence: low) [0x00823d60]
    bool Insert(const int& iValue, unsigned int uiIndex);

    __forceinline void Add(const int& iValue) { Insert(iValue, m_uiCount); }
    __forceinline bool IsFull() const { return m_uiCount >= NODE_SIZE_0082a630; }
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;  // src: GUESS (confidence: low)
    int m_aiValues[NODE_SIZE_0082a630];  // src: GUESS (confidence: low)
};

// An empty array, as a new node starts.
struct Elem_00828fa0
{
    // src: GUESS (confidence: low)
    Elem_00828fa0() : m_uiPrevious(NO_NODE_0082a630), m_uiNext(NO_NODE_0082a630), m_uiCountAndFlag(0x80000000) {}

    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCountAndFlag;  // src: GUESS (confidence: low)
    int m_aiValues[NODE_SIZE_0082a630];  // src: GUESS (confidence: low)
};

template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;
};

template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Hands out a slot with a copy of the element in it.
    // src: GUESS (confidence: low)
    unsigned int Alloc(const T& x);
};

// src: GUESS (confidence: high)
struct Pool_00827f10
{
    // src: GUESS (confidence: high) [0x00827f10]
    void link(int idx, int nextIdx);
};

struct Pool_00829ef0
{
    // src: GUESS (confidence: low) [0x0082a630]
    unsigned int PushBack(const int& iValue);

    // src: GUESS (confidence: low)
    __forceinline unsigned int AddNode()
    {
        const unsigned int uiNew = ((FFastAllocator<Elem_00828fa0, true, 9, 0>*)this)->Alloc(Elem_00828fa0());
        ++m_iNodes;
        const unsigned int uiOld = m_uiLast;
        m_uiLast = uiNew;
        if (m_uiFirst == NO_NODE_0082a630)
            m_uiFirst = uiNew;
        ((Pool_00827f10*)this)->link(uiNew, uiOld);
        return uiNew;
    }

    int m_ai00[2];
    FixedArray_00823d60* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[2];
    int m_iNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

unsigned int Pool_00829ef0::PushBack(const int& iValue)
{
    if (m_uiSize == 0)
    {
        AddNode();
        m_pkNodes[m_uiLast].Insert(iValue, 0);
    }
    else
    {
        const unsigned int uiLast = m_uiLast;
        if (!m_pkNodes[uiLast].IsFull())
            m_pkNodes[uiLast].Add(iValue);
        else
        {
            const unsigned int uiNew = AddNode();
            m_pkNodes[uiNew].Insert(iValue, 0);
        }
    }
    if (++m_uiSize == 0)
        return NO_NODE_0082a630;
    return (m_uiLast << 8) | (m_pkNodes[m_uiLast].m_uiCount - 1);
}
