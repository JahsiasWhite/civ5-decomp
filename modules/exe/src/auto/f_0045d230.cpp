// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x0045c180), so the linker picks the calling convention
// and sees a caller with an aligned frame.
// FireWorks FFastVector::GrowSize (FFastVector.h) for the vertices that are collected before they are drawn: doubles the
// room until the wanted index fits, copies the vertices into a new block and frees the old one.
#include <malloc.h>
#include <new>

// src: SDK (FMemHooks.h) [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low)
__forceinline void* FireMallocAligned_0045d230(size_t uiSize, size_t uiAlignment)
{
    void* pBlock = FSBAAllocate((uiSize + uiAlignment - 1) & ~(uiAlignment - 1));
    if (pBlock == 0)
        return _aligned_malloc(uiSize, uiAlignment);
    return pBlock;
}
// src: GUESS (confidence: low)
__forceinline void FireFreeAligned_0045d230(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
struct Vec3_0045d230
{
    __forceinline Vec3_0045d230(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    __forceinline Vec3_0045d230(const Vec3_0045d230& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0045d230
{
    __forceinline Vec2_0045d230(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    __forceinline Vec2_0045d230(const Vec2_0045d230& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_0045d230
{
    __forceinline Vertex_0045d230(const Vec3_0045d230& kPosition, unsigned int uiColor, const Vec2_0045d230& kTexture)
        : m_kPosition(kPosition), m_uiColor(uiColor), m_kTexture(kTexture)
    {
    }
    Vec3_0045d230 m_kPosition;  // src: GUESS (confidence: low)
    unsigned int m_uiColor;     // src: GUESS (confidence: low)
    Vec2_0045d230 m_kTexture;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class VertexList_0045d230
{
public:
    // src: SDK (FFastVector.h)
    __forceinline unsigned int push_back(const Vertex_0045d230& kVertex)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) Vertex_0045d230(kVertex);
        return m_uiCurrSize++;
    }
    // src: SDK (FFastVector.h) [0x0045d230]
    void GrowSize(unsigned int uiFit);
    // src: SDK (FFastVector.h)
    __forceinline Vertex_0045d230* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            Vertex_0045d230* pBlock = (Vertex_0045d230*)FireMallocAligned_0045d230(uiCount * sizeof(Vertex_0045d230),
                                                                                  __alignof(Vertex_0045d230));
            m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }

    Vertex_0045d230* m_pData;      // src: SDK (FFastVector.h)
    unsigned int m_uiCurrSize;     // src: SDK (FFastVector.h)
    unsigned int m_uiCurrMaxSize;  // src: SDK (FFastVector.h)
};

void VertexList_0045d230::GrowSize(unsigned int uiFit)
{
    const unsigned int uiOldMax = m_uiCurrMaxSize;
    if (m_uiCurrMaxSize == 0)
        m_uiCurrMaxSize = 1;
    while (uiFit >= m_uiCurrMaxSize)
    {
        const unsigned int uiDoubled = m_uiCurrMaxSize << 1;
        if (uiDoubled < m_uiCurrMaxSize)
        {
            m_uiCurrMaxSize = uiFit;
            break;
        }
        m_uiCurrMaxSize = uiDoubled;
    }

    Vertex_0045d230* pBlock = Alloc(m_uiCurrMaxSize);
    if (pBlock)
    {
        for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            new ((void*)&pBlock[i]) Vertex_0045d230(m_pData[i]);
        FireFreeAligned_0045d230(m_pData);
        m_pData = pBlock;
    }
    else
        m_uiCurrMaxSize = uiOldMax;
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) double __stdcall CallGrowSize_0045d230(VertexList_0045d230* pkLists, int iList, const float* pfIn,
                                                                         double dScale)
{
    VertexList_0045d230& kList = pkLists[iList];
    double adSums[2];
    adSums[0] = pfIn[0] * dScale;
    adSums[1] = pfIn[1] * dScale;
    kList.push_back(Vertex_0045d230(Vec3_0045d230((float)adSums[0], (float)adSums[1], 0.0f), iList, Vec2_0045d230(pfIn[2], pfIn[3])));
    kList.push_back(Vertex_0045d230(Vec3_0045d230((float)adSums[1], (float)adSums[0], 0.0f), iList, Vec2_0045d230(pfIn[3], pfIn[2])));
    return adSums[iList & 1];
}
