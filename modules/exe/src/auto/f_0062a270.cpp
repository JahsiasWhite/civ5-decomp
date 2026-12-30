// c5d-cflags: -/EHsc -/GL
// Copies a list of places into a vector and halves them on the way.

// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;

// src: GUESS (confidence: low)
struct Elem_00629d50
{
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY)
    {
        x = fX;
        y = fY;
    }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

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
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x00629f30]
    void GrowSize(unsigned int uiFit);

    // src: SDK
    __forceinline void clear() { this->m_uiCurrSize = 0; }
    // src: SDK
    __forceinline void reserve(unsigned int uiCount)
    {
        if (this->m_uiCurrMaxSize < uiCount)
            GrowSize(uiCount);
    }
    // src: SDK
    __forceinline void setsize(unsigned int uiCount)
    {
        this->m_uiCurrSize = uiCount < this->m_uiCurrMaxSize ? uiCount : this->m_uiCurrMaxSize;
    }
    // src: SDK
    __forceinline T& operator[](unsigned int i) { return this->m_pData[i]; }
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00629d50, true, 0x2b, 0x10e, TempHeapAllocator_0050cdf0> Places_0062a270;

// src: GUESS (confidence: low)
class Overlay_0062a270
{
public:
    // src: GUESS (confidence: low) [0x0062a270]
    void HalvePlaces(const Elem_00629d50* pkFrom, unsigned int uiCount, Places_0062a270* pkTo);
};

void Overlay_0062a270::HalvePlaces(const Elem_00629d50* pkFrom, unsigned int uiCount, Places_0062a270* pkTo)
{
    pkTo->clear();
    pkTo->reserve(uiCount);
    pkTo->setsize(uiCount);
    for (unsigned int i = 0; i < uiCount; ++i, ++pkFrom)
        (*pkTo)[i].Set(pkFrom->x * 0.5f, pkFrom->y * 0.5f);
}
