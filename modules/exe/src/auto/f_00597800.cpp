// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a model's meshes to the lists of a scene: their corners, their indices, and for each mesh where both begin.
#include <new>
#include <string.h>
// src: GUESS (confidence: low)
struct V2_00597800
{
    // src: GUESS (confidence: low)
    __forceinline V2_00597800(const V2_00597800& k) : m_f0(k.m_f0), m_f1(k.m_f1) {}

    // src: GUESS (confidence: low)
    float m_f0;
    // src: GUESS (confidence: low)
    float m_f1;
};
// src: GUESS (confidence: low)
struct V3_00597800
{
    // src: GUESS (confidence: low)
    __forceinline V3_00597800(const V3_00597800& k) : m_f0(k.m_f0), m_f1(k.m_f1), m_f2(k.m_f2) {}

    // src: GUESS (confidence: low)
    float m_f0;
    // src: GUESS (confidence: low)
    float m_f1;
    // src: GUESS (confidence: low)
    float m_f2;
};
// src: GUESS (confidence: low)
struct Elem_005967a0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005967a0(const Elem_005967a0& k) : m_k00(k.m_k00), m_k18(k.m_k18), m_k0c(k.m_k0c) {}

    // src: GUESS (confidence: low)
    V3_00597800 m_k00;
    // src: GUESS (confidence: low)
    V3_00597800 m_k0c;
    // src: GUESS (confidence: low)
    V2_00597800 m_k18;
};
// src: GUESS (confidence: low)
struct Elem_00596830
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00596830(unsigned int ui) : m_ui(ui) {}

    // src: GUESS (confidence: low)
    unsigned int m_ui;
};
// src: GUESS (confidence: low)
struct Elem_005968d0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005968d0() { memset(this, 0, sizeof(*this)); }

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstCorner;
    // src: GUESS (confidence: low)
    unsigned int m_uiCorners;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;
    // src: GUESS (confidence: low)
    unsigned int m_uiIndices;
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
struct Corners_00597800
{
    // src: GUESS (confidence: low)
    const Elem_005967a0* m_pkData;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Indices_00597800
{
    // src: GUESS (confidence: low)
    const unsigned short* m_pusData;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Model_00597800
{
    // src: GUESS (confidence: low)
    char m_ac0000[0x13c8];
    // src: GUESS (confidence: low)
    const Corners_00597800* m_pkCorners;
    // src: GUESS (confidence: low)
    unsigned int m_uiMeshes;
    // src: GUESS (confidence: low)
    int m_i13d0;
    // src: GUESS (confidence: low)
    const Indices_00597800* m_pkIndices;
};
// src: GUESS (confidence: low)
struct Range_00597800
{
    // src: GUESS (confidence: low)
    __forceinline Range_00597800() {}
    // src: GUESS (confidence: low)
    __forceinline Range_00597800(unsigned int uiFirst, unsigned int uiCount) : m_uiFirst(uiFirst), m_uiCount(uiCount) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Scene_00597800
{
public:
    // src: GUESS (confidence: low) [0x00597800]
    void Add(const Model_00597800* pkModel, Range_00597800* pkRange);
private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    FFastVector<Elem_005967a0, true, 0x31, 0> m_kCorners;
    // src: GUESS (confidence: low)
    FFastVector<Elem_00596830, true, 0x31, 0> m_kIndices;
    // src: GUESS (confidence: low)
    FFastVector<Elem_005968d0, true, 0x31, 0> m_kMeshes;
};

// src: GUESS (confidence: low)
void Scene_00597800::Add(const Model_00597800* pkModel, Range_00597800* pkRange)
{
    Range_00597800 kRange(m_kMeshes.m_uiCurrSize, pkModel->m_uiMeshes);
    for (unsigned int ui = 0; ui < kRange.m_uiCount; ++ui)
    {
        const Corners_00597800& kCorners = pkModel->m_pkCorners[ui];
        const Indices_00597800& kIndices = pkModel->m_pkIndices[ui];
        const unsigned int uiCorners = kCorners.m_uiCount;
        const unsigned int uiFirstCorner = m_kCorners.m_uiCurrSize;
        const Elem_005967a0* pkCorner = kCorners.m_pkData;
        for (unsigned int uiCorner = 0; uiCorner < uiCorners; ++uiCorner)
            m_kCorners.PushBack(pkCorner[uiCorner]);
        const unsigned int uiIndices = kIndices.m_uiCount;
        const unsigned short* pusIndex = kIndices.m_pusData;
        const unsigned int uiFirstIndex = m_kIndices.m_uiCurrSize;
        for (unsigned int uiIndex = 0; uiIndex < uiIndices; ++uiIndex)
            m_kIndices.PushBack(Elem_00596830(pusIndex[uiIndex]));
        const unsigned int uiMesh = m_kMeshes.m_uiCurrSize;
        m_kMeshes.PushBack(Elem_005968d0());
        Elem_005968d0& kMesh = m_kMeshes.m_pData[uiMesh];
        kMesh.m_uiFirstCorner = uiFirstCorner;
        kMesh.m_uiCorners = uiCorners;
        kMesh.m_uiFirstIndex = uiFirstIndex;
        kMesh.m_uiIndices = uiIndices;
    }
    pkRange->m_uiFirst = kRange.m_uiFirst;
    pkRange->m_uiCount = kRange.m_uiCount;
}
