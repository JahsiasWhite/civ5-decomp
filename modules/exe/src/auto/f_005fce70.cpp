// c5d-cflags: -/EHsc -/GL
// Gives back the mesh and the place of everything that stands on the grid, then empties the grid.
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663320]
    void Release(int* piMesh);
};
// src: GUESS (confidence: low) [0x00b208c8]
extern Meshes_00663320 g_kObject_00b208c8;
// src: GUESS (confidence: low)
struct Slot_005fce70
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
    int m_ai08[5];  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
};
// The library's allocator of numbered slots (FFastAllocator.h), as far as it is needed here.
// src: GUESS (confidence: low)
template <class T> struct Vector_005fce70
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
template <class T> class Pool_005fce70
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
    Vector_005fce70<T> m_vec;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005fbb60
{
public:
    // src: GUESS (confidence: low) [0x005fbb60]
    void Clear();
};
// src: GUESS (confidence: low)
class Grid_005fce70
{
public:
    // src: GUESS (confidence: low) [0x005fce70]
    void ReleaseAll();
    int m_i00;  // src: GUESS (confidence: low)
    Pool_005fce70<Slot_005fce70> m_kPool;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005fce70]
void Grid_005fce70::ReleaseAll()
{
    const unsigned int uiSlots = m_kPool.max_active_index();
    for (unsigned int ui = 0; ui < uiSlots; ++ui)
    {
        if (m_kPool.is_element_valid(ui))
        {
            g_kObject_00b208c8.Release(&m_kPool[ui].m_iMesh);
            m_kPool.Free(ui);
        }
    }
    ((Grid_005fbb60*)this)->Clear();
}
