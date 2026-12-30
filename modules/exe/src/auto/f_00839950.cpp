// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noalias) on the two size functions of the vector stands in for what the original whole-program
// build knew by itself: that they leave the caller's other locals alone.
// Puts the parts of a mesh into the order in which they are drawn, and then the lists that they point into: the indices, the
// textures, the bone weights and the nodes, so that each part finds its own next to those of the part before.
#include <algorithm>
#include <new>
#include <string.h>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: SDK
class TempHeap;
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};
// Vector allocator that gives a block back to the temp heap if it came from there.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    // src: SDK
    static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK
    __forceinline FFastVector()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: SDK
    __forceinline ~FFastVector() { FAST_VEC_ALLOC::FreeAligned((void*)m_pData); }
    // src: SDK
    __declspec(noalias) void SetSize(unsigned int uiFit);
    // src: SDK
    __declspec(noalias) void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline void reserve(unsigned int uiCount)
    {
        if (uiCount > m_uiCurrMaxSize)
            SetSize(uiCount);
    }
    // src: GUESS (confidence: low)
    __forceinline void Fit(unsigned int uiCount)
    {
        if (m_uiCurrMaxSize < uiCount)
            GrowSize(uiCount);
    }
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(kElement);
        ++m_uiCurrSize;
    }
    // src: SDK
    unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    unsigned int capacity() const { return m_uiCurrMaxSize; }
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008289b0]
    void AddRef(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// One of the textures of a mesh.
// src: GUESS (confidence: low)
struct Texture_00839950
{
    // src: GUESS (confidence: low)
    __forceinline Texture_00839950(const Texture_00839950& kOther) : m_iTexture(0), m_i08(0)
    {
        *this = kOther;
        g_pkTextures_0044d0f0->AddRef(m_iTexture);
    }
    // src: GUESS (confidence: low) [0x0082a120]
    void Release();
    int m_i00;
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_i08;
    int m_ai0c[9];
};
// Four weights.
// src: GUESS (confidence: low)
struct Weights_00839950
{
    // src: GUESS (confidence: low)
    __forceinline Weights_00839950(const Weights_00839950& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ),
        m_fW(k.m_fW) {}
    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
// src: GUESS (confidence: low)
struct Index_00839950
{
    int m_i;
};
// src: GUESS (confidence: low)
struct Number_00839950
{
    int m_i;
};
// src: GUESS (confidence: low)
typedef FFastVector<Index_00839950, false, 0x1d, 0, TempHeapAllocator_0050cdf0> Indices_00839950;
// src: GUESS (confidence: low)
typedef FFastVector<Texture_00839950, false, 0x1d, 0, TempHeapAllocator_0050cdf0> TextureList_00839950;
// src: GUESS (confidence: low)
typedef FFastVector<Weights_00839950, false, 0x1d, 0, TempHeapAllocator_0050cdf0> WeightList_00839950;
// src: GUESS (confidence: low)
typedef FFastVector<Number_00839950, true, 0x1d, 0, TempHeapAllocator_0050cdf0> Numbers_00839950;

// One part of a mesh.
// src: GUESS (confidence: low)
struct SceneItem_00836ae0
{
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int GetVectors() const { return (m_usKind >> 14) + 1; }
    // src: GUESS (confidence: low)
    unsigned int GetCount() const { return (m_uiWeightBytes / GetVectors() >> 4) * GetVectors(); }
    unsigned short m_us04;
    unsigned short m_usKind;  // src: GUESS (confidence: low)
    int m_i08;
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iNode;     // src: GUESS (confidence: low)
    int m_i14;
    unsigned int m_uiWeights;      // src: GUESS (confidence: low)
    unsigned int m_uiWeightBytes;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;        // src: GUESS (confidence: low)
    unsigned int m_uiEnd;
    int m_ai28[2];
    unsigned short m_us30;
    unsigned short m_usPlace;  // src: GUESS (confidence: low)
    int m_ai34[3];
};
// src: GUESS (confidence: low)
class ItemSorter_00836ae0
{
public:
    unsigned int m_auiMasks[8];  // src: GUESS (confidence: low)
    void* m_pNodes;  // src: GUESS (confidence: low)
    int m_i24;
    int m_i28;
};
// The order of the parts.
// src: GUESS (confidence: low)
struct ItemLess_00837260 : public ItemSorter_00836ae0
{
    // src: GUESS (confidence: low)
    bool operator()(const SceneItem_00836ae0& kA, const SceneItem_00836ae0& kB) const;
};

// src: LIB [0x00839890]
template <> void std::sort<SceneItem_00836ae0*, ItemLess_00837260>(SceneItem_00836ae0*, SceneItem_00836ae0*,
                                                                   ItemLess_00837260);

// One node of a mesh.
// src: GUESS (confidence: low)
struct Node_00839950
{
    int m_iNext;  // src: GUESS (confidence: low)
    int m_i04;
    int m_iChild;  // src: GUESS (confidence: low)
    int m_ai0c[41];
};
// src: GUESS (confidence: low)
struct Nodes_00839950
{
    // src: GUESS (confidence: low) [0x00836500]
    void Swap_00836500(int iA, int iB);
    int m_ai00[2];
    Node_00839950* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[4];
    int m_iRoot;  // src: GUESS (confidence: low)
};
class Flags_0083a0c0;
struct Mat_0083a0c0;
struct Vec16_0083a0c0;
// src: GUESS (confidence: low) [0x0000839950]
void Build_0083a0c0(int iMask, Flags_0083a0c0* pkFlags, Mat_0083a0c0* pkMatrices, int iMatrices, int* piIndices,
                    int iIndices, int iTextures, int iTextureCount, Vec16_0083a0c0* pkVectors, int iWeights,
                        int* piNodes, int iPlaces, int iPlaceCount);

void Build_0083a0c0(int iMask, Flags_0083a0c0* pkFlags, Mat_0083a0c0* pkMatrices, int iMatrices, int* piIndices,
                    int iIndices, int iTextures, int iTextureCount, Vec16_0083a0c0* pkVectors, int iWeights,
                        int* piNodes, int iPlaces, int iPlaceCount)
{
    const bool bSort = (iMask & 1) && pkFlags != 0 && pkMatrices != 0 && (unsigned int)iMatrices > 1;
    const bool bIndices = (iMask & 2) && pkMatrices != 0 && (unsigned int)iMatrices > 1 && piIndices != 0 && (unsigned int)iIndices > 1;
    const bool bTextures = (iMask & 4) && iTextureCount == iMatrices && pkMatrices != 0 && (unsigned int)iMatrices > 1 && iTextures != 0 && (unsigned int)iTextureCount > 1;
    const bool bWeights = (iMask & 8) && pkMatrices != 0 && (unsigned int)iMatrices > 1 && pkVectors != 0 && (unsigned int)iWeights > 1;
    const bool bNodes = (iMask & 0x10) && pkMatrices != 0 && (unsigned int)iMatrices > 1 && piNodes != 0;
    if (bSort)
        std::sort((SceneItem_00836ae0*)pkMatrices, ((SceneItem_00836ae0*)pkMatrices) + (unsigned int)iMatrices,
                  *(const ItemLess_00837260*)pkFlags);

    Indices_00839950 kIndices;
    if (bIndices)
        kIndices.reserve((unsigned int)iIndices);
    TextureList_00839950 kTextures;
    if (bTextures)
        kTextures.reserve((unsigned int)iTextureCount);
    WeightList_00839950 kWeights;
    Numbers_00839950 kNewWeights;
    if (bWeights)
    {
        kWeights.reserve((unsigned int)iWeights);
        kNewWeights.Fit((unsigned int)iWeights);
        memset(kNewWeights.m_pData, -1, (unsigned int)iWeights * sizeof(int));
    }
    Numbers_00839950 kOrder;
    Numbers_00839950 kNewNodes;
    Numbers_00839950 kNodes;
    if (bNodes)
    {
        kOrder.reserve((unsigned int)iMatrices + 1);
        kNewNodes.Fit((unsigned int)iMatrices + 1);
        memset(kNewNodes.m_pData, -1, ((unsigned int)iMatrices + 1) * sizeof(int));
        kNodes.reserve(kOrder.capacity());
        Number_00839950 kNode;
        kNode.m_i = ((Nodes_00839950*)piNodes)->m_pkNodes[((Nodes_00839950*)piNodes)->m_iRoot].m_iChild;
        while (kNode.m_i != 0x0fffffff)
        {
            kOrder.push_back(kNode);
            kNodes.push_back(kNode);
            kNode.m_i = ((Nodes_00839950*)piNodes)->m_pkNodes[kNode.m_i].m_iNext;
        }
    }

    int iLast = -1;
    for (unsigned int uiPart = 0; uiPart < (unsigned int)iMatrices; ++uiPart)
    {
        SceneItem_00836ae0& kPart = ((SceneItem_00836ae0*)pkMatrices)[uiPart];
        if (bIndices)
        {
            const unsigned int uiFirst = kIndices.size();
            for (unsigned int ui = 0; ui < kPart.m_uiEnd - kPart.m_uiFirst; ++ui)
                kIndices.push_back(((Index_00839950*)piIndices)[kPart.m_uiFirst + ui]);
            kPart.m_uiFirst = uiFirst;
            kPart.m_uiEnd = kIndices.size();
        }
        if (bTextures)
        {
            kTextures.push_back(((Texture_00839950*)iTextures)[kPart.m_iTexture]);
            kPart.m_iTexture = kTextures.size() - 1;
        }
        if (bWeights)
        {
            int iNew;
            if (kNewWeights[kPart.m_uiWeights].m_i != -1)
            {
                iNew = kNewWeights[kPart.m_uiWeights].m_i;
            }
            else
            {
                iNew = kWeights.size();
                const unsigned int uiAll = kPart.GetCount();
                for (unsigned int ui = 0; ui < uiAll; ++ui)
                    kWeights.push_back(((Weights_00839950*)pkVectors)[kPart.m_uiWeights + ui]);
                kNewWeights[kPart.m_uiWeights].m_i = iNew;
            }
            kPart.m_uiWeights = iNew;
        }
        if (bNodes)
        {
            int iNew;
            if (kNewNodes[kPart.m_iNode].m_i != -1)
            {
                iNew = kNewNodes[kPart.m_iNode].m_i;
            }
            else
            {
                ++iLast;
                int iFound = -1;
                for (unsigned int ui = iLast; ui < kOrder.size(); ++ui)
                {
                    if (kOrder[ui].m_i == kPart.m_iNode)
                    {
                        iFound = ui;
                        break;
                    }
                }
                ((Nodes_00839950*)piNodes)->Swap_00836500(iLast + 1, iFound + 1);
                iNew = kNodes[iLast].m_i;
                kNewNodes[kPart.m_iNode].m_i = iNew;
                std::swap(kOrder[iLast], kOrder[iFound]);
            }
            for (unsigned int ui = 0; ui < (unsigned int)iPlaceCount; ++ui)
            {
                if (((int**)iPlaces) == 0)
                    break;
                if (((int**)iPlaces)[ui] != 0 && ui == kPart.m_usPlace)
                    *((int**)iPlaces)[ui] = iNew;
            }
            kPart.m_iNode = iNew;
        }
    }

    if (bIndices)
        memcpy(((Index_00839950*)piIndices), kIndices.m_pData, kIndices.size() * sizeof(Index_00839950));
    if (bTextures)
        memcpy(((Texture_00839950*)iTextures), kTextures.m_pData, kTextures.size() * sizeof(Texture_00839950));
    if (bWeights)
        memcpy(((Weights_00839950*)pkVectors), kWeights.m_pData, kWeights.size() * sizeof(Weights_00839950));
    for (unsigned int ui = 0; ui < kTextures.size(); ++ui)
        kTextures[ui].Release();
}
