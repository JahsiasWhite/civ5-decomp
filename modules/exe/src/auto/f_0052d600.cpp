// c5d-cflags: -/EHsc -/GL +/GS-
// Builds the open pieces of a map's coast: each of them gets a mesh with room to grow and a job of its own that fills it.
#include <malloc.h>
#include <new>
#include <string.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// The name of the temp heap's file, as passed for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// The name of this file, as passed for tracking.
// src: EXE [0x00957824]
extern const char g_szFile_00957824[];  // ".\\App\\Graphics\\cvCoastMesh.cpp"

// src: GUESS (confidence: medium)
class TempHeap
{
public:
    unsigned char* Allocate(const unsigned int uiBytes);  // src: GUESS (confidence: medium) [0x00476ab0]
};
extern "C" TempHeap* GetTempHeap();  // src: SDK [0x004769c0]
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;  // src: GUESS (confidence: low) [0x00476b80]
};
// src: GUESS (confidence: low)
class LockState_00829c50
{
public:
    void Release(int iAddr);  // src: GUESS (confidence: low) [0x00476b30]
};

// Takes the blocks of vectors from the temp heap while it has room.
// src: GUESS (confidence: medium)
struct TempHeapAllocator_0050cdf0
{
    static __forceinline void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                            unsigned int nAllocSubID)
    {
        void* pBlock = GetTempHeap()->Allocate(nBytes);
        if (!pBlock)
            pBlock = FireMallocAligned(nBytes, nAlign, g_szFile_00a1a2f8, 147, nAllocPool, nAllocSubID);
        return pBlock;
    }
    static __forceinline void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};

// FireWorks' vector, only what this needs.
// src: SDK
template <class T> class FFastVector_0052d600
{
public:
    __forceinline FFastVector_0052d600()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    __forceinline void clear() { m_uiCurrSize = 0; }
    __forceinline void reserve(unsigned int uiCount)
    {
        if (uiCount > m_uiCurrMaxSize)
            SetSize(uiCount);
    }
    __forceinline T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)TempHeapAllocator_0050cdf0::AllocAligned(uiCount * sizeof(T), __alignof(T), 0x2b, 0x10b);
            m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
    __forceinline void Free(T* pElements, unsigned int uiCount) { TempHeapAllocator_0050cdf0::FreeAligned((void*)pElements); }
    __forceinline void SetSize(unsigned int uiFit)
    {
        unsigned int uiOld = m_uiCurrSize;
        m_uiCurrSize = m_uiCurrSize < uiFit ? m_uiCurrSize : uiFit;
        T* pNew = 0;
        if (uiFit > 0)
        {
            pNew = Alloc(uiFit);
            if (pNew)
            {
                memcpy((void*)pNew, (void*)m_pData, sizeof(T) * m_uiCurrSize);
                m_uiCurrMaxSize = uiFit;
            }
            else
            {
                m_uiCurrSize = uiOld;
                return;
            }
        }
        else
        {
            m_uiCurrMaxSize = 0;
        }
        Free(m_pData, uiOld);
        m_pData = pNew;
    }

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: GUESS (confidence: low)
struct Vertex_0052d600
{
    float m_afData[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0052d600
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_0052d600
{
    __forceinline Mesh_0052d600() {}
    FFastVector_0052d600<Vertex_0052d600> m_kVertices;   // src: GUESS (confidence: low)
    FFastVector_0052d600<Point_0052d600> m_kPoints;      // src: GUESS (confidence: low)
    FFastVector_0052d600<unsigned short> m_kIndices;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Meshes_0052d600
{
public:
    void SetSize(unsigned int uiFit);   // src: GUESS (confidence: medium) [0x0052ca70]
    void GrowSize(unsigned int uiFit);  // src: GUESS (confidence: medium) [0x0052c980]
    __forceinline Mesh_0052d600* push_back()
    {
        unsigned int uiIndex = m_uiCurrSize;
        if (uiIndex == m_uiCurrMaxSize)
            GrowSize(uiIndex + 1);
        m_uiCurrSize = uiIndex + 1;
        return new (m_pData + uiIndex) Mesh_0052d600();
    }
    Mesh_0052d600* m_pData;        // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: GUESS (confidence: low)
struct Coast_0052d600
{
    int m_ai00[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_0052d600
{
    int m_ai00[9];   // src: GUESS (confidence: low)
    int m_iClosed;   // +0x24, src: GUESS (confidence: low)
    int m_i28;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class JobBase_0052d600
{
public:
    __forceinline JobBase_0052d600() : m_i04(0) {}
    virtual void Run() = 0;
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
class CoastMap_0052d4d0;
// src: GUESS (confidence: low)
class Job_0052d600 : public JobBase_0052d600
{
public:
    virtual void Run();
    Coast_0052d600* m_pCoast;   // src: GUESS (confidence: low)
    Mesh_0052d600* m_pMesh;     // src: GUESS (confidence: low)
    CoastMap_0052d4d0* m_pMap;  // src: GUESS (confidence: low)
};
// src: SDK
class FJobSetImpl
{
public:
    FJobSetImpl();                                         // src: SDK [0x00468f70]
    ~FJobSetImpl();                                        // src: SDK [0x00468f80]
    void AddJob(void* pJob, void* pContext, int iFlags);  // src: SDK [0x00468fa0]
    void Wait();                                          // src: SDK [0x00468fc0]
    int m_value;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CoastMap_0052d4d0
{
public:
    void BuildOpenMeshes(Meshes_0052d600* pMeshes);  // src: GUESS (confidence: low) [0x0052d600]
    int m_ai00[8];
    Coast_0052d600* m_pCoasts;    // +0x20, src: GUESS (confidence: low)
    int m_ai24[7];
    Source_0052d600* m_pSources;  // +0x40, src: GUESS (confidence: low)
    unsigned int m_uiCoasts;      // +0x44, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0052d600]
void CoastMap_0052d4d0::BuildOpenMeshes(Meshes_0052d600* pMeshes)
{
    const int& iCoasts = (int)m_uiCoasts;
    Job_0052d600* pJobs = (Job_0052d600*)_alloca(iCoasts * sizeof(Job_0052d600));
    FJobSetImpl kJobs;
    unsigned int uiOpen = 0;
    for (unsigned int i = 0; i < iCoasts; ++i)
    {
        if (m_pSources[i].m_iClosed == 0)
            ++uiOpen;
    }
    if (uiOpen > pMeshes->m_uiCurrMaxSize)
        pMeshes->SetSize(uiOpen);
    for (unsigned int i = 0; i < iCoasts; ++i)
    {
        if (m_pSources[i].m_iClosed != 0)
            continue;
        new (pJobs) Job_0052d600();
        pJobs->m_pMesh = pMeshes->push_back();
        pJobs->m_pMesh->m_kIndices.clear();
        pJobs->m_pMesh->m_kPoints.clear();
        pJobs->m_pMesh->m_kVertices.clear();
        pJobs->m_pMesh->m_kIndices.reserve(0x400);
        pJobs->m_pMesh->m_kPoints.reserve(0x400);
        pJobs->m_pMesh->m_kVertices.reserve(0x80);
        pJobs->m_pCoast = &m_pCoasts[i];
        pJobs->m_pMap = this;
        kJobs.AddJob(pJobs, (void*)g_szFile_00957824, 0);
        ++pJobs;
    }
    kJobs.Wait();
}
