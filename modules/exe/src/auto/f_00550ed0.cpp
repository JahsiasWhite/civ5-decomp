// c5d-cflags: -/EHsc -/GL
// Closes the outline that is being gathered: cuts it into triangles, turns the triangles' corner numbers into vertex numbers,
// and empties the outline.
#include <new>
// src: GUESS (confidence: low)
struct Vec2_00550130
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Elem_0054eb80
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0054eb80(int i) : m_i(i) {}
    // src: GUESS (confidence: low)
    int m_i;
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low) [0x0054eb80]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& kElem)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElem);
        ++m_uiCurrSize;
    }
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_0054eb80, true, 44, 14> Numbers_00550130;
// src: GUESS (confidence: low) [0x00550130]
unsigned int Triangulate_00550130(const Vec2_00550130* pkFirst, const Vec2_00550130* pkEnd, Numbers_00550130& kOut,
                                  int* piLeft);
// src: GUESS (confidence: low)
template <class T> class List_00550ed0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Clear() { SetSize(0); }
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (uiSize > m_uiMax)
            GrowSize(uiSize);
        m_uiSize = uiSize;
    }
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiSize);

    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Outline_00550ed0
{
public:
    // src: GUESS (confidence: low) [0x00550ed0]
    void Close();
private:
    List_00550ed0<int> m_kIds;  // src: GUESS (confidence: low)
    List_00550ed0<Vec2_00550130> m_kPoints;  // src: GUESS (confidence: low)
    Numbers_00550130* m_pkNumbers;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};

void Outline_00550ed0::Close()
{
    if (m_kPoints.m_uiSize >= 3)
    {
        const unsigned int uiOld = m_pkNumbers->m_uiCurrSize;
        int iLeft;
        Triangulate_00550130(m_kPoints.m_pkData, m_kPoints.m_pkData + m_kPoints.m_uiSize, *m_pkNumbers, &iLeft);
        for (unsigned int ui = uiOld; ui < m_pkNumbers->m_uiCurrSize; ++ui)
            m_pkNumbers->m_pData[ui].m_i = m_kIds.m_pkData[m_pkNumbers->m_pData[ui].m_i] + m_iFirst;
    }
    m_kIds.Clear();
    m_kPoints.Clear();
}
