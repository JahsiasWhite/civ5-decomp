// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-pch: limits
// c5d-review: the noinline bodies of operator-- (the function at 0x00656d20) and GetArea (0x00657050) are written out here: only then does the compiler keep the first iterator in registers
// Cuts a closed line of points, which is kept in a list of chunks, into triangles: cuts off one corner after
// the other and writes down the three point numbers of each.
#include <limits>
#include <new>
#include <malloc.h>

// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;  // src: GUESS (confidence: low)
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    unsigned int size() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Elem_0059ba90
{
    // src: GUESS (confidence: low)
    Elem_0059ba90(unsigned int ui) { m_as[0] = (short)ui; }
    short m_as[1];  // src: GUESS (confidence: low)
};
typedef FFastVector<Elem_0059ba90, true, 0x2b, 260> Indices_00657500;

// src: GUESS (confidence: low)
struct Vec2_00657500
{
  
    // src: GUESS (confidence: low)
    Vec2_00657500() {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Chunk_00657500
{
  
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiCount; }
    unsigned int m_uiPrev : 31;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevFlag : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    Vec2_00657500 m_akItems[30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00657500
{
  
    // src: GUESS (confidence: low)
    Chunk_00657500& operator[](unsigned int ui) { return m_pkChunks[ui]; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Chunk_00657500* m_pkChunks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00657500
{
    Pool_00657500* m_pkPool;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_00657500
{
  
    typedef unsigned int difference_type;
    typedef unsigned int distance_type;
    // src: GUESS (confidence: low)
    Iterator_00657500() {}
  
    // src: GUESS (confidence: low)
    Iterator_00657500(List_00657500* pkList, unsigned int uiCount, unsigned int uiChunk,
                      unsigned int uiItem) : m_pkList(pkList), m_uiCount(uiCount), m_uiChunk(uiChunk),
                          m_uiItem(uiItem) {}
  
    // src: GUESS (confidence: low)
    bool operator!=(const Iterator_00657500& k) const { return m_uiChunk != k.m_uiChunk || m_uiItem != k.m_uiItem; }
  
    // src: GUESS (confidence: low)
    Vec2_00657500& operator*() const { Pool_00657500& kPool = *m_pkList->m_pkPool; Chunk_00657500& kChunk = kPool[m_uiChunk]; return kChunk.m_akItems[m_uiItem]; }
  
    // src: GUESS (confidence: low)
    __declspec(noinline) Iterator_00657500& operator--()
    {
        if (m_uiItem > 0)
        {
            --m_uiItem;
            return *this;
        }
        unsigned int uiChunk = m_uiChunk;
        if (uiChunk == 0x0fffffff)
            uiChunk = m_pkList->m_uiFirst;
        else
        {
            uiChunk = m_pkList->m_pkPool->m_pkChunks[uiChunk].m_uiPrev;
            if (uiChunk == 0x0fffffff)
            {
                m_uiChunk = uiChunk;
                m_uiItem = 0;
                m_uiCount = 0;
                return *this;
            }
        }
        m_uiChunk = uiChunk;
        const unsigned int uiCount = m_pkList->m_pkPool->m_pkChunks[uiChunk].m_uiCount;
        m_uiCount = uiCount;
        m_uiItem = uiCount - 1;
        return *this;
    }
  
    // src: GUESS (confidence: low)
    Iterator_00657500& operator++()
    {
        ++m_uiItem;
        if (m_uiItem >= m_uiCount)
        {
            const unsigned int uiNext = (*m_pkList->m_pkPool)[m_uiChunk].m_uiNext;
            if (uiNext == 0x0fffffff)
            {
                m_uiChunk = uiNext;
                m_uiItem = 0;
                m_uiCount = 0;
            }
            else
            {
                m_uiChunk = uiNext;
                m_uiItem = 0;
                m_uiCount = (*m_pkList->m_pkPool)[uiNext].size();
            }
        }
        return *this;
    }
    List_00657500* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiChunk;  // src: GUESS (confidence: low)
    unsigned int m_uiItem;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline Iterator_00657500 Before_00657500(const Iterator_00657500& k)
{
    Iterator_00657500 it = k;
    --it;
    return it;
}
// src: GUESS (confidence: low) [0x00657050]
__declspec(noinline) float GetArea_00657500(Iterator_00657500 itBegin, Iterator_00657500 itEnd)
{
    float fSum = 0.0f;
    Iterator_00657500 itPrev = Before_00657500(itEnd);
    for (Iterator_00657500 it = itBegin; it != itEnd; ++it)
    {
        const Vec2_00657500 kFrom = *itPrev;
        const Vec2_00657500 kTo = *it;
        fSum += (kTo.m_fY - kFrom.m_fY) * kFrom.m_fX;
        itPrev = it;
    }
    return fSum * 0.5f;
}

// src: GUESS (confidence: low) [0x005fa680]
bool IsInside_00657500(const Vec2_00657500* pFirst, const Vec2_00657500* pEnd, const Vec2_00657500& kPoint);
// src: GUESS (confidence: low) [0x006644e0]
float TriangleArea_00657500(const Vec2_00657500* a, const Vec2_00657500* b, const Vec2_00657500* c);

// src: GUESS (confidence: low) [0x00657500]
unsigned int Triangulate_00657500(Iterator_00657500 itBegin, Iterator_00657500 itEnd, Indices_00657500& kIndices)
{
    const float fArea = GetArea_00657500(itBegin, itEnd);
    unsigned int uiPoints = 0;
    for (Iterator_00657500 it = itBegin; it != itEnd; ++it, ++uiPoints)
        ;
    Vec2_00657500* const pkPoints = (Vec2_00657500*)_alloca(uiPoints * sizeof(Vec2_00657500));
    uiPoints = 0;
    for (Iterator_00657500 it = itBegin; it != itEnd; ++it, ++uiPoints)
        pkPoints[uiPoints] = *it;
    unsigned int uiLeft = uiPoints - 2;
    while (uiLeft > 0)
    {
        unsigned int i = 0;
        for (; i < uiPoints; ++i)
        {
            if (pkPoints[i].m_fX != pkPoints[i].m_fX)
                continue;
            unsigned int j = (i + 1) % uiPoints;
            while (pkPoints[j].m_fX != pkPoints[j].m_fX)
                j = (j + 1) % uiPoints;
            unsigned int k = (j + 1) % uiPoints;
            while (pkPoints[k].m_fX != pkPoints[k].m_fX)
                k = (k + 1) % uiPoints;
            Vec2_00657500 akCorner[3];
            akCorner[0] = pkPoints[i];
            akCorner[1] = pkPoints[j];
            akCorner[2] = pkPoints[k];
            int iInside = 0;
            for (unsigned int m = 0; m < uiPoints; ++m)
            {
                if (m != i && m != j && m != k && IsInside_00657500(akCorner, akCorner + 3, pkPoints[m]))
                {
                    iInside = 1;
                    break;
                }
            }
            if (TriangleArea_00657500(&pkPoints[i], &pkPoints[j], &pkPoints[k]) * fArea > 0.0f && iInside == 0)
            {
                pkPoints[j].m_fX = std::numeric_limits<float>::quiet_NaN();
                kIndices.push_back(i);
                kIndices.push_back(j);
                kIndices.push_back(k);
                --uiLeft;
                break;
            }
        }
        if (i == uiPoints)
            return 0;
    }
    return kIndices.size();
}
