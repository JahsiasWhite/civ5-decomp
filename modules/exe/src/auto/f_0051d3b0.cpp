// FireWorks FStaticVector::push_back (FFastVector.h) for 28-byte elements with room for 32 in the vector itself, pool 0x2f.
#include <new>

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
    // src: SDK [0x0051c700]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Point_0051d3b0
{
    // src: GUESS (confidence: low)
    Point_0051d3b0(const Point_0051d3b0& o) : m_fX(o.m_fX), m_fY(o.m_fY), m_fZ(o.m_fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0051d3b0
{
    bool m_bUsed;            // src: GUESS (confidence: low)
    int m_i04;               // src: GUESS (confidence: low)
    int m_i08;               // src: GUESS (confidence: low)
    int m_i0c;               // src: GUESS (confidence: low)
    Point_0051d3b0 m_kPoint; // src: GUESS (confidence: low)
};

// src: SDK [0x0051d3b0]
template unsigned int FStaticVector<Elem_0051d3b0, 32, true, 0x2f, 0>::push_back(const Elem_0051d3b0&);
