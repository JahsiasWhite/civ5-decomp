// c5d-cflags: -/EHsc -/GL
// Closes one of the open items of a city, and the city's list of them once it is empty.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T> class FFastVector
{
public:
    // src: SDK
    __forceinline ~FFastVector() { Free(m_pData, m_uiCurrSize); }
    // src: SDK
    __forceinline void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }
    // src: SDK
    __forceinline void Free(T* pElements, unsigned int uiCount)
    {
        Destroy(pElements, uiCount);
        FireFreeAligned(pElements);
    }
    // src: SDK
    __forceinline void Destroy(T* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~T();
    }
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T> class FFastAllocator
{
public:
    // src: SDK
    __forceinline void clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_vec.clear();
        m_uiSize = 0;
    }
    // src: SDK
    __forceinline bool IsValid(unsigned int uiIndex) const
    {
        return uiIndex < m_vec.m_uiCurrSize && !m_vec.m_pData[uiIndex].ALLOC_GetDeleted();
    }
    // src: SDK
    __forceinline T& operator[](unsigned int uiIndex) { return m_vec.m_pData[uiIndex]; }
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiSize;        // src: SDK
    FFastVector<T> m_vec;         // src: SDK
};

// src: GUESS (confidence: low)
struct City_004e0910
{
    // src: GUESS (confidence: low) [0x004d93e0]
    ~City_004e0910();
    // src: SDK
    __forceinline bool ALLOC_GetDeleted() const { return m_bFree; }
    char m_ac000[0x4b8];  // src: GUESS (confidence: low)
    unsigned int m_uiNext : 31;  // +0x4b8, src: GUESS (confidence: low)
    unsigned int m_bFree : 1;    // src: GUESS (confidence: low)
    char m_ac4bc[0x1c];  // src: GUESS (confidence: low)
    unsigned int m_uiOpen;       // +0x4d8, src: GUESS (confidence: low)
    char m_ac4dc[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_004e8dd0
{
public:
    // src: GUESS (confidence: low) [0x004e8dd0]
    void Free();
};
// src: GUESS (confidence: low)
struct Item_004e0910
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    char m_ac04[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiKey;   // +0x14, src: GUESS (confidence: low)
    char m_ac18[0xb8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_004e0910
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Item_004e0910* m_pkItems;  // +0x08, src: GUESS (confidence: low)
};
// A list whose items are in the list of its allocator.
// src: GUESS (confidence: low)
class List_004e0910
{
public:
    // src: SDK
    struct iterator
    {
        // src: SDK
        __forceinline iterator(List_004e0910* pkList, unsigned int uiItem) : m_pkList(pkList), m_uiItem(uiItem) {}
        // src: SDK
        __forceinline bool operator!=(unsigned int uiItem) const { return m_uiItem != uiItem; }
        // src: SDK
        __forceinline void operator++()
        {
            m_uiItem = m_uiItem == 0xfffffff ? m_pkList->m_uiFirst : m_pkList->m_pkItems->m_pkItems[m_uiItem].m_uiNext;
        }
        // src: SDK
        __forceinline Item_004e0910& operator*() const { return m_pkList->m_pkItems->m_pkItems[m_uiItem]; }
        List_004e0910* m_pkList;  // src: SDK
        unsigned int m_uiItem;    // src: SDK
    };
    // src: SDK [0x004dc8d0]
    void UnLink(unsigned int uiFirst, unsigned int uiEnd);
    // src: SDK
    __forceinline void Erase(unsigned int uiItem) { UnLink(uiItem, m_pkItems->m_pkItems[uiItem].m_uiNext); }
    Items_004e0910* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiFirst;     // src: GUESS (confidence: low)
    unsigned int m_uiLast;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OpenNode_004e0910
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    List_004e0910 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PooledList_004dcb70
{
public:
    // src: GUESS (confidence: low) [0x004dcb70]
    void Erase(unsigned int uiFirst, unsigned int uiEnd);
};
// src: GUESS (confidence: low)
class OpenList_004e0910
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Erase(unsigned int uiItem)
    {
        ((PooledList_004dcb70*)this)->Erase(uiItem, m_pkNodes[uiItem].m_uiNext);
    }
    int m_ai00[2];  // src: GUESS (confidence: low)
    OpenNode_004e0910* m_pkNodes;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WonderMenu_004df740
{
public:
    // src: GUESS (confidence: low) [0x004df740]
    void UpdateTexts();
};

// src: GUESS (confidence: low)
class Owner_004e0910
{
public:
    // src: GUESS (confidence: low) [0x004e0910]
    void CloseItem(const unsigned int& uiCity, const unsigned int& uiKey);
    char m_ac00000[0x10];  // src: GUESS (confidence: low)
    int m_i10;                                // src: GUESS (confidence: low)
    int m_i14;                                // src: GUESS (confidence: low)
    char m_ac00018[0x1f994];  // src: GUESS (confidence: low)
    FFastAllocator<City_004e0910> m_kCities;  // +0x1f9ac, src: GUESS (confidence: low)
    int m_ai1f9c0[5];  // src: GUESS (confidence: low)
    OpenList_004e0910 m_kOpen;                // +0x1f9d4, src: GUESS (confidence: low)
};

void Owner_004e0910::CloseItem(const unsigned int& uiCity, const unsigned int& uiKey)
{
    m_i10 = -1;
    m_i14 = -1;
    ((WonderMenu_004df740*)this)->UpdateTexts();
    if (!m_kCities.IsValid(uiCity))
        return;
    City_004e0910& kCity = m_kCities[uiCity];
    unsigned int uiOpen = kCity.m_uiOpen;
    if (uiOpen == 0xffffffff)
        return;
    List_004e0910& kList = m_kOpen.m_pkNodes[uiOpen].m_kList;
    for (List_004e0910::iterator it(&kList, kList.m_uiFirst); it != 0xfffffff; ++it)
    {
        if ((*it).m_uiKey == uiKey)
        {
            ((Holder_004e8dd0*)&*it)->Free();
            kList.Erase(it.m_uiItem);
            if (kList.m_uiSize == 0)
            {
                m_kOpen.Erase(uiOpen);
                kCity.m_uiOpen = 0xffffffff;
            }
            return;
        }
    }
}
