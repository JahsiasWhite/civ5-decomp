// c5d-cflags: -/EHsc
// Clears the world's lists.
// src: GUESS (confidence: low)
class Things_005ff170
{
public:
    // src: GUESS (confidence: low) [0x005fce70]
    void Clear();
};
// src: GUESS (confidence: low)
struct Vector_005ff170
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            ;
        m_uiSize = 0;
    }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005ff170
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_kNodes.Clear();
        m_uiSize = 0;
    }
private:
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Vector_005ff170 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_005ff170
{
public:
    // src: GUESS (confidence: low) [0x005ff170]
    void Clear();
private:
    // src: GUESS (confidence: low) [0x005fd050]
    void ClearSecond();
    // src: GUESS (confidence: low) [0x005fc010]
    void ClearGrids();
    char m_ac00000[0x1f8];  // src: GUESS (confidence: low)
    List_005ff170 m_kSecond;  // src: GUESS (confidence: low)
    List_005ff170 m_kFirst;  // src: GUESS (confidence: low)
    char m_ac00220[0x14];  // src: GUESS (confidence: low)
    List_005ff170 m_kThird;  // src: GUESS (confidence: low)
    char m_ac00248[0x20c];  // src: GUESS (confidence: low)
    Things_005ff170 m_kThings;  // src: GUESS (confidence: low)
    char m_ac00455[0x7f223];  // src: GUESS (confidence: low)
    int m_i7f678;  // src: GUESS (confidence: low)
    char m_ac7f67c[0x54];  // src: GUESS (confidence: low)
    int m_i7f6d0;  // src: GUESS (confidence: low)
    char m_ac7f6d4[0x4800];  // src: GUESS (confidence: low)
    List_005ff170 m_kFourth;  // src: GUESS (confidence: low)
};

void World_005ff170::Clear()
{
    m_kThings.Clear();
    m_kFirst.Clear();
    m_kSecond.Clear();
    ClearSecond();
    m_kThird.Clear();
    ClearGrids();
    m_i7f6d0 = 0;
    m_kFourth.Clear();
    m_i7f678 = 1;
}
