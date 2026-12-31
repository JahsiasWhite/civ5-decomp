// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Smooths the border's strips: every point goes towards the weighted middle of its five nearest points.
#include <new>

// src: SDK
struct D3DXVECTOR3
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Vec3_004eb3c0 : public D3DXVECTOR3
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0(const Vec3_004eb3c0& k) { x = k.x; y = k.y; z = k.z; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0& operator=(const Vec3_004eb3c0& k) { x = k.x; y = k.y; z = k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0 operator+(const Vec3_004eb3c0& k) const { return Vec3_004eb3c0(x + k.x, y + k.y,
            z + k.z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0 operator-() const { return Vec3_004eb3c0(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0 operator-(const Vec3_004eb3c0& k) const { return *this + (-k); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004eb3c0 operator*(float f) const { Vec3_004eb3c0 r(*this); r.x *= f; r.y *= f; r.z *= f; return r; }
};

// src: GUESS (confidence: low)
__forceinline Vec3_004eb3c0 Lerp_004eb3c0(Vec3_004eb3c0 kA, const Vec3_004eb3c0& kB, float f)
{
    return kA * (1.0f - f) + kB * f;
}

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator
    {
        // src: GUESS (confidence: low)
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: GUESS (confidence: low)
    __forceinline BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0) { m_pData = 0; }

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~FFastVector() { FAST_VEC_ALLOC::FreeAligned(this->m_pData); }
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > this->m_uiCurrMaxSize)
            SetSize(uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear() { this->m_uiCurrSize = 0; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int i) { return this->m_pData[i]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int i) const { return this->m_pData[i]; }
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const T& kElement)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kElement);
        ++this->m_uiCurrSize;
    }
};

// src: GUESS (confidence: low)
typedef FFastVector<Vec3_004eb3c0, true, 0x2a, 0> Points_004eb3c0;

// src: GUESS (confidence: low)
struct Strip_004eb3c0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low)
class Layer_004ee0f0
{
private:
    // src: GUESS (confidence: low)
    void BuildEdges();
    // src: GUESS (confidence: low)
    void BuildCorners();
    // src: GUESS (confidence: low)
    void BuildColors();

    // src: GUESS (confidence: low)
    char m_ac0000[0x9ce8];
    // src: GUESS (confidence: low)
    FFastVector<Strip_004eb3c0, true, 0x2a, 0> m_kStrips;
    // src: GUESS (confidence: low)
    Points_004eb3c0 m_kPoints;
};

// src: GUESS (confidence: low) [0x004eb3c0]
void Layer_004ee0f0::BuildEdges()
{
    static Points_004eb3c0 s_kPoints;
    const unsigned int uiStrips = m_kStrips.GetSize();
    for (unsigned int uiStrip = 0; uiStrip < uiStrips; ++uiStrip)
    {
        const Strip_004eb3c0& kStrip = m_kStrips[uiStrip];
        const float fLength = m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 2].x - m_kPoints[kStrip.m_uiFirst].x;
        s_kPoints.Clear();
        s_kPoints.Reserve(kStrip.m_uiCount + 2);
        s_kPoints.PushBack(m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 4]);
        s_kPoints.PushBack(m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 3]);
        s_kPoints[0].x -= fLength;
        s_kPoints[1].x -= fLength;
        unsigned int uiPoint = kStrip.m_uiFirst;
        for (unsigned int i = 0; i < kStrip.m_uiCount; ++i, ++uiPoint)
            s_kPoints.PushBack(m_kPoints[uiPoint]);
        uiPoint = kStrip.m_uiFirst;
        const unsigned int uiSize = s_kPoints.GetSize();
        unsigned int uiHere = 4;
        for (unsigned int i = 4; i < uiSize; ++i, ++uiHere, ++uiPoint)
        {
            Vec3_004eb3c0& kPoint = m_kPoints[uiPoint];
            Vec3_004eb3c0 kMiddle;
            kMiddle = s_kPoints[uiHere - 4] * 0.15f + s_kPoints[uiHere - 3] * 0.2f + s_kPoints[uiHere - 2] * 0.3f + s_kPoints[uiHere - 1] * 0.2f + s_kPoints[uiHere] * 0.15f;
            kPoint = Lerp_004eb3c0(kMiddle, kPoint, kMiddle.z);
        }
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 2] = m_kPoints[kStrip.m_uiFirst];
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 1] = m_kPoints[kStrip.m_uiFirst + 1];
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 2].x += fLength;
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 1].x += fLength;
    }
}
