// c5d-cflags: -/EHsc
// Copies the description of a state: its type and elements, then its name, asset, place and action.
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
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // src: SDK
    void Copy(const BaseVector& kOther)
    {
        m_uiCurrSize = kOther.m_uiCurrSize;
        memcpy(m_pData, kOther.m_pData, sizeof(T) * kOther.m_uiCurrSize);
    }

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
    FStaticVector(const FStaticVector& kOther)
    {
        this->m_uiCurrSize = kOther.m_uiCurrSize;
        this->m_uiCurrMaxSize = kOther.m_uiCurrMaxSize;
        this->m_pData = Alloc(kOther.m_uiCurrMaxSize);
        this->Copy(kOther);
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
struct Elem_00866850
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

typedef FStaticVector<Elem_00866850, 32, true, 0x24, 0> Elements_00866cc0;
// The constructor has its code elsewhere.
// src: SDK [0x00866850]
template <> Elements_00866cc0::FStaticVector(const Elements_00866cc0& kOther);

// src: GUESS (confidence: low)
class Class_00863700
{
public:
    // src: GUESS (confidence: low) [0x00866cc0]
    Class_00863700(const Class_00863700& kOther);
    // src: GUESS (confidence: low)
    virtual void Unused0();

private:
    Elements_00866cc0 m_kElements;  // src: GUESS (confidence: low)
    int m_iName;                    // +0x214, src: GUESS (confidence: low)
    int m_iAsset;                   // src: GUESS (confidence: low)
    int m_iX;                       // src: GUESS (confidence: low)
    int m_iY;                       // src: GUESS (confidence: low)
    int m_iAction;                  // src: GUESS (confidence: low)
};

Class_00863700::Class_00863700(const Class_00863700& kOther)
    : m_kElements(kOther.m_kElements), m_iName(kOther.m_iName), m_iAsset(kOther.m_iAsset), m_iX(kOther.m_iX),
      m_iY(kOther.m_iY), m_iAction(kOther.m_iAction)
{
}
