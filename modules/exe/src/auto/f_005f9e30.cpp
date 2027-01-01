// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives every model the slope of the ground under it, and takes out the models that are not on the grid any more.
// src: GUESS (confidence: low)
struct Vec2_005fc4e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc4e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc4e0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc4e0(const Vec2_005fc4e0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fc4e0& operator=(const Vec2_005fc4e0& k) { x = k.x; y = k.y; return *this; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_005fc4e0
{
    // src: GUESS (confidence: low)
    __forceinline Point_005fc4e0(const Vec2_005fc4e0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Point_005fc4e0(const Point_005fc4e0& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_005f9e30
{
    // src: GUESS (confidence: low)
    __forceinline bool Contains(const Vec2_005fc4e0& k) const { return k.x >= m_kMin.x && k.x < m_kMax.x && k.y >= m_kMin.y && k.y < m_kMax.y; }
    Vec2_005fc4e0 m_kMin;  // src: GUESS (confidence: low)
    Vec2_005fc4e0 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Char2_005f92b0
{
    signed char x;  // src: GUESS (confidence: low)
    signed char y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_005f9460
{
    // src: GUESS (confidence: low) [0x005f9460]
    Char2_005f92b0 Sample(Point_005fc4e0 kAt) const;
    // src: GUESS (confidence: low)
    __forceinline bool IsOn(const Vec2_005fc4e0& k) const { return k.x < m_kArea.m_kMax.x && k.x >= m_kArea.m_kMin.x && k.y < m_kArea.m_kMax.y && k.y >= m_kArea.m_kMin.y; }
    char m_ac0000[0x2008];  // src: GUESS (confidence: low)
    Rect_005f9e30 m_kArea;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec2_005fc4e0 ToSlope_005f9e30(const Char2_005f92b0& k)
{
    const float fX = (float)k.x;
    const float fY = (float)k.y;
    return Vec2_005fc4e0(fX * 0.0078125f, fY * 0.0078125f);
}
// src: GUESS (confidence: low)
struct Model_005f9e30
{
    // src: GUESS (confidence: low)
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    // src: GUESS (confidence: low)
    __forceinline void ALLOC_SetDeleted(bool b) { m_bFree = b; }
    // src: GUESS (confidence: low)
    __forceinline void ALLOC_SetNext(unsigned int ui) { m_uiNextFree = ui; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int ALLOC_GetNext() const { return m_uiNextFree; }
    bool m_bFree;  // src: GUESS (confidence: low)
    unsigned int m_uiNextFree;  // src: GUESS (confidence: low)
    Vec2_005fc4e0 m_kPlace;  // src: GUESS (confidence: low)
    Vec2_005fc4e0 m_kSlope;  // src: GUESS (confidence: low)
    int m_ai18[3];  // src: GUESS (confidence: low)
};
// The library's allocator of numbered slots (FFastAllocator.h), as far as it is needed here.
// src: GUESS (confidence: low)
template <class T> struct Vector_005f9e30
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int ui) const { return m_pData[ui]; }
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> class Pool_005f9e30
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool is_element_valid(unsigned int ui) const { return (ui < m_vec.size()) && !m_vec[ui].ALLOC_GetDeleted(); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int max_active_index() const { return m_vec.size(); }
    // src: GUESS (confidence: low)
    __forceinline void Free(unsigned int uiIndex)
    {
        T& element = m_vec[uiIndex];
        element.ALLOC_SetDeleted(true);
        if (uiIndex < m_uiFirstEmpty)
        {
            element.ALLOC_SetNext(m_uiFirstEmpty);
            m_uiFirstEmpty = uiIndex;
        }
        else
        {
            T* pRoot = &m_vec[m_uiFirstEmpty];
            element.ALLOC_SetNext(pRoot->ALLOC_GetNext());
            pRoot->ALLOC_SetNext(uiIndex);
        }
        m_uiSize--;
    }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_vec[ui]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int ui) const { return m_vec[ui]; }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Vector_005f9e30<T> m_vec;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Models_005f9e30
{
public:
    // src: GUESS (confidence: low) [0x005f9e30]
    void UpdateSlopes();
    Rect_005f9e30 m_kArea;  // src: GUESS (confidence: low)
    int m_ai10[4];  // src: GUESS (confidence: low)
    Vec2_005fc4e0 m_kWrap;  // src: GUESS (confidence: low)
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fRight;  // src: GUESS (confidence: low)
    const Grid_005f9460* m_pkGrid;  // src: GUESS (confidence: low)
    char m_ac0034[0x4800];  // src: GUESS (confidence: low)
    Pool_005f9e30<Model_005f9e30> m_kPool;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005f9e30]
void Models_005f9e30::UpdateSlopes()
{
    const unsigned int uiSize = m_kPool.max_active_index();
    for (unsigned int ui = 0; ui < uiSize; ++ui)
    {
        if (!m_kPool.is_element_valid(ui))
            continue;
        if (!m_kArea.Contains(m_kPool[ui].m_kPlace))
        {
            m_kPool.Free(ui);
            continue;
        }
        Model_005f9e30& kModel = m_kPool[ui];
        Vec2_005fc4e0 kAt = kModel.m_kPlace;
        while (kAt.x < m_fLeft)
            kAt.x += m_kWrap.x;
        while (kAt.x > m_fRight)
            kAt.x -= m_kWrap.x;
        if (!m_pkGrid->IsOn(kAt))
        {
            m_kPool.Free(ui);
            continue;
        }
        kModel.m_kSlope = ToSlope_005f9e30(m_pkGrid->Sample(kAt));
    }
    m_pkGrid = 0;
}
