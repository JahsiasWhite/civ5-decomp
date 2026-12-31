// Gives a region's old entries back to the pool, then takes the wanted number of new ones.
// ReleaseEntries is here too because the compiler relies on which registers it leaves alone.
#include <new>
#include <string.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }

        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        memcpy(pBlock, this->m_pData, sizeof(T) * this->m_uiCurrSize);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
        m_bIsResized = true;
    }

    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount > L)
        {
            pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
                                           AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
        }
        else
        {
            pBlock = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pBlock;
    }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Box_005962a0
{
    // src: GUESS (confidence: low)
    float minX;
    // src: GUESS (confidence: low)
    float minY;
    // src: GUESS (confidence: low)
    float maxX;
    // src: GUESS (confidence: low)
    float maxY;
};

// One of the pool's 2000 entries (0x34 bytes).
// src: GUESS (confidence: low)
struct PoolEntry_0059b7c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    char m_pad08[0x28];
    // src: GUESS (confidence: low)
    int m_iNextFree;
};

// src: GUESS (confidence: low)
struct EntryPool_0059b7c0
{
    // src: GUESS (confidence: low)
    PoolEntry_0059b7c0* m_pEntries;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_uiFreeHead;

    // Takes the first free entry off the list; -1 when there is none.
    // src: GUESS (confidence: low)
    __forceinline unsigned int TakeEntry()
    {
        const unsigned int uiId = m_uiFreeHead;
        if (uiId == 0xffffffff)
            return 0xffffffff;
        m_uiFreeHead = m_pEntries[m_uiFreeHead].m_iNextFree;
        m_pEntries[uiId].m_iNextFree = -1;
        return uiId;
    }
};

// src: GUESS (confidence: low)
class Region_005962a0
{
public:
    // src: GUESS (confidence: low) [0x0059b8d0]
    void ReleaseEntries_0059c1b0(EntryPool_0059b7c0* pPool);
    // src: GUESS (confidence: low) [0x0059c1b0]
    void TakeEntries_0059c1b0(unsigned int uiCount, EntryPool_0059b7c0* pPool);

    // src: GUESS (confidence: low)
    bool m_outside;
    // src: GUESS (confidence: low)
    Box_005962a0 m_box;
    // src: GUESS (confidence: low)
    char m_pad14[0x8];
    // src: GUESS (confidence: low)
    int m_iHandle;
    // src: GUESS (confidence: low)
    char m_pad20[0x20];
    // src: GUESS (confidence: low)
    FStaticVector<unsigned int, 8, true, 0x31, 0> m_kIds;
};

void Region_005962a0::ReleaseEntries_0059c1b0(EntryPool_0059b7c0* pPool)
{
    unsigned int uiCount = m_kIds.m_uiCurrSize;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        unsigned int uiId = m_kIds.m_pData[i];
        if (uiId <= 0x7cf)
        {
            pPool->m_pEntries[uiId].m_iNextFree = pPool->m_uiFreeHead;
            pPool->m_uiFreeHead = uiId;
        }
        m_kIds.m_pData[i] = 0;
    }
    m_kIds.m_uiCurrSize = 0;
}

void Region_005962a0::TakeEntries_0059c1b0(unsigned int uiCount, EntryPool_0059b7c0* pPool)
{
    ReleaseEntries_0059c1b0(pPool);
    for (unsigned int i = 0; i < uiCount; ++i)
        m_kIds.push_back(pPool->TakeEntry());
}
