// c5d-cflags: -/EHsc -/GL
// Finishes a layout: makes the instances of its models, puts the one of the first model in front, and notes whether any
// of them has a transparent part.
#include <algorithm>
#include <new>
// src: GUESS (confidence: low)
struct Elem_00589fe0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00589fe0(const Elem_00589fe0& k) : m_i(k.m_i) {}

    // src: GUESS (confidence: low)
    int m_i;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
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
struct Part_005886c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned short m_usFlags;
    // src: GUESS (confidence: low)
    char m_ac06[0x3a];
};
// src: GUESS (confidence: low)
struct Instance_00571930
{
    // src: GUESS (confidence: low)
    int m_ai00[12];
    // src: GUESS (confidence: low)
    Part_005886c0* m_pkParts;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    unsigned int m_uiParts;
};
// src: GUESS (confidence: low)
class Model_00578f60
{
public:
    // src: GUESS (confidence: low) [0x00575a30]
    Instance_00571930** GetInstances(unsigned int uiCount);
};
// src: GUESS (confidence: low)
class Class_008eb120;
// src: GUESS (confidence: low)
class Owner_005909c0;
// src: GUESS (confidence: low)
class List_00570860
{
public:
    // src: GUESS (confidence: low) [0x00570860]
    void AddTo(Class_008eb120* pkSource, Owner_005909c0* pkOwner);
};
// src: GUESS (confidence: low)
class Owner_00590910
{
public:
    // src: GUESS (confidence: low) [0x00590910]
    void RecountTotals();

    // src: GUESS (confidence: low)
    char m_ac00[0x6c];
};
// src: GUESS (confidence: low)
class List_005890a0
{
public:
    // src: GUESS (confidence: low)
    unsigned int* m_puiData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiMax;
};
// src: GUESS (confidence: low)
class Manager_005870b0
{
public:
    // src: GUESS (confidence: low) [0x005886c0]
    void Finish(List_005890a0* pkModels);
private:
    // src: GUESS (confidence: low)
    int m_ai000[3];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00589fe0, true, 0x2e, 0> m_kInstances;
    // src: GUESS (confidence: low)
    char m_ac018[0x844 - 0x18];
    // src: GUESS (confidence: low)
    Owner_00590910 m_kOwner;
    // src: GUESS (confidence: low)
    bool m_bTransparent;
};

// src: GUESS (confidence: low)
struct Geometry_005886c0
{
    // src: GUESS (confidence: low)
    int m_ai00[8];
    // src: GUESS (confidence: low)
    Part_005886c0* m_pkParts;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    unsigned int m_uiParts;
};
// src: GUESS (confidence: low)
struct Less_005886c0
{
    // src: GUESS (confidence: low)
    bool operator()(unsigned int uiA, unsigned int uiB) const { return uiA < uiB; }
};
// The game's std::sort for these numbers; a merged file has it under its library name, with the library's own predicate.
// src: GUESS (confidence: low) [0x005884a0]
void SortNumbers_005884a0(unsigned int* pkFirst, unsigned int* pkLast, int iIdeal, Less_005886c0 kLess);
// src: GUESS (confidence: low)
__forceinline void Sort_005886c0(unsigned int* pkFirst, unsigned int* pkLast, Less_005886c0 kLess)
{
    SortNumbers_005884a0(pkFirst, pkLast, pkLast - pkFirst, kLess);
}
// src: GUESS (confidence: low)
void Manager_005870b0::Finish(List_005890a0* pkModels)
{
    if (pkModels->m_uiSize == 0)
        return;
    const unsigned int uiMain = pkModels->m_puiData[0];
    Sort_005886c0(pkModels->m_puiData, pkModels->m_puiData + pkModels->m_uiSize, Less_005886c0());
    unsigned int uiModels = pkModels->m_uiSize;
    unsigned int uiFirst = 0;
    unsigned int uiEnd = uiFirst + 1;
    while (uiFirst < uiModels)
    {
        while (uiEnd < uiModels && pkModels->m_puiData[uiFirst] == pkModels->m_puiData[uiEnd])
            ++uiEnd;
        const unsigned int uiCount = uiEnd - uiFirst;
        const unsigned int* puiModel = pkModels->m_puiData + uiFirst;
        Instance_00571930** ppkInstances = ((Model_00578f60*)*puiModel)->GetInstances(uiCount);
        for (unsigned int ui = 0; ui < uiCount; ++ui)
        {
            m_kInstances.PushBack((const Elem_00589fe0&)ppkInstances[ui]);
            ((List_00570860*)pkModels->m_puiData[uiFirst])->AddTo((Class_008eb120*)ppkInstances[ui],
                                                                  (Owner_005909c0*)&m_kOwner);
        }
        uiFirst = uiEnd;
    }
    for (unsigned int ui = 0; ui < m_kInstances.m_uiCurrSize; ++ui)
    {
        if (pkModels->m_puiData[ui] == uiMain)
            std::swap(m_kInstances.m_pData[ui], m_kInstances.m_pData[0]);
    }
    m_kOwner.RecountTotals();
    m_bTransparent = false;
    for (unsigned int ui = 0; ui < m_kInstances.m_uiCurrSize; ++ui)
    {
        const Geometry_005886c0& kGeometry = *(const Geometry_005886c0*)((const char*)m_kInstances.m_pData[ui].m_i + 0x10);
        for (unsigned int uiPart = 0; uiPart < kGeometry.m_uiParts; ++uiPart)
        {
            if ((kGeometry.m_pkParts[uiPart].m_usFlags & 0x2000) != 0)
                m_bTransparent = true;
        }
    }
}
