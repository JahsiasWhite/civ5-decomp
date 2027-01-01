// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Roughens the border's strips: every point goes to its side by a random amount that depends on its place.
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
struct Vec3_004ebc70 : public D3DXVECTOR3
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ebc70() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ebc70(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ebc70(const Vec3_004ebc70& k) { x = k.x; y = k.y; z = k.z; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ebc70& operator=(const Vec3_004ebc70& k) { x = k.x; y = k.y; z = k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ebc70 operator+(const Vec3_004ebc70& k) const { return Vec3_004ebc70(x + k.x, y + k.y,
            z + k.z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ebc70 operator-() const { return Vec3_004ebc70(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_004ebc70 operator-(const Vec3_004ebc70& k) const { return (-k) + *this; }
    // src: GUESS (confidence: low)
    __forceinline friend Vec3_004ebc70 operator*(const Vec3_004ebc70& k,
                                                 float f) { Vec3_004ebc70 r(k); r.x *= f; r.y *= f; r.z *= f; return r; }
};

// src: GUESS (confidence: low)
__forceinline Vec3_004ebc70 Cut_004ebc70(const Vec3_004ebc70& k) { return Vec3_004ebc70(k.x, k.y, -0.0f); }
// src: SDK [0x0080e748]
extern "C" D3DXVECTOR3* __stdcall D3DXVec3Normalize(D3DXVECTOR3* pOut, const D3DXVECTOR3* pV);

// D3DX's inline cross product.
// src: SDK
__forceinline D3DXVECTOR3* D3DXVec3Cross(D3DXVECTOR3* pOut, const D3DXVECTOR3* pV1, const D3DXVECTOR3* pV2)
{
    D3DXVECTOR3 v;
    v.x = pV1->y * pV2->z - pV1->z * pV2->y;
    v.y = pV1->z * pV2->x - pV1->x * pV2->z;
    v.z = pV1->x * pV2->y - pV1->y * pV2->x;
    *pOut = v;
    return pOut;
}

// src: GUESS (confidence: low)
__forceinline Vec3_004ebc70 Flat_004ebc70(const Vec3_004ebc70& k) { return Vec3_004ebc70(k.x, k.y, 0.0f); }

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
typedef FFastVector<Vec3_004ebc70, true, 0x2a, 0> Points_004ebc70;

// src: GUESS (confidence: low)
struct Strip_004ebc70
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low)
class Random_004ebc70
{
public:
    // src: GUESS (confidence: low)
    __forceinline void SetSeed(unsigned int uiSeed)
    {
        m_uiCalls = 0;
        m_uiSeed = uiSeed;
        m_uiFirstSeed = uiSeed;
    }
    // src: GUESS (confidence: low)
    __forceinline float Range(float fMin, float fMax)
    {
        ++m_uiCalls;
        m_uiSeed = m_uiSeed * 214013 + 2531011;
        if (m_uiModulus > 0)
            m_uiSeed %= m_uiModulus;
        const double dPart = (double)m_uiSeed * m_dScale;
        return (float)(dPart * (fMax - fMin) + fMin);
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiSeed;
    // src: GUESS (confidence: low)
    unsigned int m_uiCalls;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstSeed;
    // src: GUESS (confidence: low)
    unsigned int m_uiModulus;
    // src: GUESS (confidence: low)
    double m_dScale;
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
    FFastVector<Strip_004ebc70, true, 0x2a, 0> m_kStrips;
    // src: GUESS (confidence: low)
    Points_004ebc70 m_kPoints;
    // src: GUESS (confidence: low)
    char m_ac9d00[0x70a8];
    // src: GUESS (confidence: low)
    float m_fRoughness;
    // src: GUESS (confidence: low)
    char m_ac10dac[0x234];
    // src: GUESS (confidence: low)
    Random_004ebc70 m_kRandom;
};

// src: GUESS (confidence: low) [0x004ebc70]
void Layer_004ee0f0::BuildColors()
{
    static Points_004ebc70 s_kPoints;
    const unsigned int uiStrips = m_kStrips.GetSize();
    for (unsigned int uiStrip = 0; uiStrip < uiStrips; ++uiStrip)
    {
        const Strip_004ebc70& kStrip = m_kStrips[uiStrip];
        const float fLength = m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 2].x - m_kPoints[kStrip.m_uiFirst].x;
        s_kPoints.Clear();
        s_kPoints.Reserve(kStrip.m_uiCount + 1);
        s_kPoints.PushBack(m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 3]);
        s_kPoints[0].x -= fLength;
        unsigned int uiPoint = kStrip.m_uiFirst;
        for (unsigned int i = 0; i < kStrip.m_uiCount; ++i, ++uiPoint)
            s_kPoints.PushBack(m_kPoints[uiPoint]);
        uiPoint = kStrip.m_uiFirst;
        const unsigned int uiSize = s_kPoints.GetSize();
        for (unsigned int i = 2, uiHere = 1; i < uiSize; ++i, ++uiHere, ++uiPoint)
        {
            Vec3_004ebc70& kPoint = m_kPoints[uiPoint];
            const Vec3_004ebc70& kOld = s_kPoints[i - 1];
            Vec3_004ebc70 kDirection = Cut_004ebc70(s_kPoints[uiHere + 1]) - Flat_004ebc70(s_kPoints[uiHere - 1]);
            D3DXVec3Normalize(&kDirection, &kDirection);
            const Vec3_004ebc70 kUp(0.0f, 0.0f, 1.0f);
            Vec3_004ebc70 kSide;
            D3DXVec3Cross(&kSide, &kUp, &kDirection);
            D3DXVec3Normalize(&kSide, &kSide);
            const double dX = kPoint.x;
            const double dY = kPoint.y;
            m_kRandom.SetSeed((unsigned int)(dX + (dY + (dY * dY + dX * dX))));
            const float fAway = m_kRandom.Range(-m_fRoughness, m_fRoughness);
            const Vec3_004ebc70 kNew = kOld + kSide * fAway;
            const Vec3_004ebc70 kWeight(kPoint.z, kPoint.z, kPoint.z);
            const float fHeight = kWeight.x;
            kPoint = kNew * (1.0f - fHeight) + kPoint * kPoint.z;
        }
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 2] = m_kPoints[kStrip.m_uiFirst];
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 1] = m_kPoints[kStrip.m_uiFirst + 1];
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 2].x += fLength;
        m_kPoints[kStrip.m_uiFirst + kStrip.m_uiCount - 1].x += fLength;
    }
}
