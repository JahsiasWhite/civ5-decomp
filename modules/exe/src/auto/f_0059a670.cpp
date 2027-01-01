// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: CopyFrom (0x00595c20) has its body here and is kept apart with noinline, for what the original's
// whole-program build knew by itself: that it leaves the array it copies from alone.
// Lays out twenty layers anew: throws the old ones away, scatters the things over each, and sorts them by depth.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector
{
public:
    // src: SDK [0x005980f0]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct Elem_00596ae0;
// src: GUESS (confidence: low)
struct DepthSortItem_00596360
{
    int m_ai[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct DepthSortGreater_00596360
{
};
namespace std
{
// src: LIB [0x0059a080]
template <class T, class D, class P> void _Sort(T pkFirst, T pkLast, D iIdeal, P kPred);
// src: GUESS (confidence: low)
template <> void _Sort<DepthSortItem_00596360*, int, DepthSortGreater_00596360>(
    DepthSortItem_00596360* pkFirst, DepthSortItem_00596360* pkLast, int iIdeal, DepthSortGreater_00596360 kPred);
}
namespace std
{
// src: LIB
template <class T, class P> __forceinline void sort(T pkFirst, T pkLast, P kPred)
{
    std::_Sort(pkFirst, pkLast, pkLast - pkFirst, kPred);
}
}
// src: GUESS (confidence: low)
class Array_00596a70;
// src: GUESS (confidence: low)
struct Item_0059a670
{
    // src: GUESS (confidence: low)
    __forceinline Item_0059a670(const Item_0059a670& rhs)
        : m_fX(rhs.m_fX), m_fY(rhs.m_fY), m_fZ(rhs.m_fZ), m_fW(1.0f), m_f10(rhs.m_f10), m_f14(rhs.m_f14),
            m_f18(rhs.m_f18)
    {
    }
    float m_fX;   // src: GUESS (confidence: low)
    float m_fY;   // src: GUESS (confidence: low)
    float m_fZ;   // src: GUESS (confidence: low)
    float m_fW;   // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
};
// The layer's own FFastVector of items.
// src: GUESS (confidence: low)
class Array_0059a670
{
public:
    // src: SDK
    __forceinline void Destroy(DepthSortItem_00596360* pVal, unsigned int uiNumElements)
    {
        for (unsigned int i = 0; i < uiNumElements; ++i)
            pVal[i].~DepthSortItem_00596360();
    }
    // src: SDK
    __forceinline void Free(DepthSortItem_00596360* pElements, unsigned int uiNumElements)
    {
        Destroy(pElements, uiNumElements);
        FreeAligned_004959d0(pElements);
    }
    // src: SDK
    __forceinline Array_0059a670(unsigned int uiMax = 0) : m_uiCurrSize(0), m_uiCurrMaxSize(0),
        m_pData(0) { m_pData = Alloc(uiMax); }
    // src: SDK
    __forceinline DepthSortItem_00596360* Alloc(unsigned int uiSize)
    {
        if (uiSize > 0)
        {
            DepthSortItem_00596360* pRet = (DepthSortItem_00596360*)FireMallocAligned(uiSize * sizeof(DepthSortItem_00596360), 4, g_szFile_00a16da8, 85, 49, 0);
            m_uiCurrMaxSize = uiSize;
            return pRet;
        }
        return 0;
    }
    // src: SDK
    __forceinline Array_0059a670(const Array_0059a670& kOther) : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0)
    {
        CopyFrom(kOther);
    }
    // src: SDK
    __forceinline ~Array_0059a670() { Free(m_pData, m_uiCurrSize); }
    // src: SDK [0x00595c20]
    __declspec(noinline) void CopyFrom(const Array_0059a670& rhs)
    {
        m_uiCurrSize = rhs.m_uiCurrSize;
        for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            new ((void*)&((Item_0059a670*)m_pData)[i]) Item_0059a670(((Item_0059a670*)rhs.m_pData)[i]);
    }
    // src: SDK
    __forceinline void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    // src: SDK
    __forceinline DepthSortItem_00596360* begin() { return m_pData; }
    // src: SDK
    __forceinline DepthSortItem_00596360* end() { return m_pData + m_uiCurrSize; }

    DepthSortItem_00596360* m_pData;  // src: SDK
    unsigned int m_uiCurrSize;        // src: SDK
    unsigned int m_uiCurrMaxSize;     // src: SDK
};
// src: GUESS (confidence: low)
class Arrays_0059a670
{
public:
    // src: SDK
    __forceinline void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    // src: SDK
    __forceinline void push_back(const Array_0059a670& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            ((FFastVector<Array_00596a70, false, 0x31, 0>*)this)->GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) Array_0059a670(element);
        ++m_uiCurrSize;
    }
    // src: SDK
    __forceinline static void Destroy(Array_0059a670* pVal, unsigned int uiNumElements)
    {
        for (unsigned int i = 0; i < uiNumElements; ++i)
            pVal[i].~Array_0059a670();
    }
    // src: SDK
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    __forceinline Array_0059a670& operator[](unsigned int ui) { return m_pData[ui]; }

    Array_0059a670* m_pData;       // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
class Scatter_005979b0
{
public:
    // src: GUESS (confidence: low) [0x005979b0]
    void Fill(FFastVector<Elem_00596ae0, false, 49, 0>& kList, int iLayer);
};
// src: GUESS (confidence: low)
class Layout_0059a880
{
public:
    // src: GUESS (confidence: low) [0x0059a880]
    void Update();

private:
    // src: GUESS (confidence: low) [0x0059a670]
    void Rebuild();
    char m_ac000[0x98];           // src: GUESS (confidence: low)
    Arrays_0059a670 m_kLayers;    // +0x98, src: GUESS (confidence: low)
    char m_ac0a4[0x130 - 0xa4];   // src: GUESS (confidence: low)
    unsigned int m_uiCount;       // +0x130, src: GUESS (confidence: low)
};

void Layout_0059a880::Rebuild()
{
    const unsigned int uiOld = m_kLayers.size();
    for (unsigned int i = 0; i < uiOld; ++i)
        m_kLayers[i].clear();
    m_kLayers.clear();
    for (unsigned int i = 0; i < 20; ++i)
    {
        m_kLayers.push_back(Array_0059a670());
        ((Scatter_005979b0*)this)->Fill((FFastVector<Elem_00596ae0, false, 49, 0>&)m_kLayers[i], i % m_uiCount);
        std::sort(m_kLayers[i].begin(), m_kLayers[i].end(), DepthSortGreater_00596360());
    }
}
