// c5d-cflags: -/EHsc -/GL
// Makes room for more records in an array: doubles its capacity until the wanted number fits and moves the records over.

// src: GUESS (confidence: low)
void* operator new(unsigned int uiSize, void* p);
// src: GUESS (confidence: low)
inline void* operator new(unsigned int, void* p) { return p; }
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low)
class StaticArray_00634b00
{
public:
    // src: GUESS (confidence: low) [0x00634b00]
    StaticArray_00634b00(const StaticArray_00634b00& other);
    char m_ac00[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_00635100
{
    // src: GUESS (confidence: low)
    Value_00635100(const Value_00635100& o) : m_b40(o.m_b40), m_kArray(o.m_kArray) {}

    StaticArray_00634b00 m_kArray;  // src: GUESS (confidence: low)
    bool m_b40;                     // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00635060
{
    // src: GUESS (confidence: low)
    Record_00635060(const Record_00635060& o) : m_kValue(o.m_kValue), m_kPair(o.m_kPair) {}

    struct Pair { int m_i00, m_i04; } m_kPair;  // src: GUESS (confidence: low)
    Value_00635100 m_kValue;        // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RecordArray_006350c0
{
    // src: GUESS (confidence: low)
    __forceinline Record_00635060& operator[](unsigned int i) { return m_pData[i]; }
    // src: GUESS (confidence: low)
    __forceinline Record_00635060* GetData() const { return m_pData; }
    // src: GUESS (confidence: low) [0x00635060]
    void DestroyRecords(Record_00635060* pRecords, unsigned int uiCount);
    // src: GUESS (confidence: low) [0x00635100]
    void Grow(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void GrowSize(unsigned int uiFit)
    {
        if (m_uiMax == 0)
            m_uiMax = 1;
        while (uiFit >= m_uiMax)
        {
            unsigned int uiMax = m_uiMax * 2;
            if (uiMax < m_uiMax)
            {
                m_uiMax = uiFit;
                break;
            }
            m_uiMax = uiMax;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline Record_00635060* Alloc(unsigned int uiMax)
    {
        if (!(uiMax > 0))
            return 0;
        Record_00635060* p = (Record_00635060*)FireMallocAligned(uiMax * sizeof(Record_00635060), 4,
                                                                 g_szFile_00a16da8, 85, 0x3b, 0);
        m_uiMax = uiMax;
        return p;
    }

    Record_00635060* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMax;      // src: GUESS (confidence: low)
};

void RecordArray_006350c0::Grow(unsigned int uiFit)
{
    int uiOldMax = m_uiMax;
    GrowSize(uiFit);
    Record_00635060* pNew = Alloc(m_uiMax);
    if (pNew)
    {
        for (int ui = 0; ui < m_uiSize; ++ui)
            new (&pNew[ui]) Record_00635060(m_pData[ui]);
        Record_00635060* pOld = m_pData;
        DestroyRecords(pOld, m_uiSize);
        FireFreeAligned(pOld);
        m_pData = pNew;
        return;
    }
    m_uiMax = uiOldMax;
}
