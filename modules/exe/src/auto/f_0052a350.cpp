// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Builds the meshes of a map's coast with one job for every piece: first the pieces at even places, then those at odd
// ones, so that no two neighbours are worked on at a time.
#include <new>
#include <stdlib.h>

void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: low)
void FireFreeAligned(void* pBlock);
// The name of the temp heap's file, as passed for tracking.
// src: GUESS (confidence: low)
extern const char g_szFile_00a1a2f8[];
// The name of this file, as passed for tracking (two copies).
// src: GUESS (confidence: low)
extern const char g_szFile_00957864[];  // ".\\App\\Graphics\\cvCoastMesh.cpp"
// src: GUESS (confidence: low)
extern const char g_szFile_00957884[];  // ".\\App\\Graphics\\cvCoastMesh.cpp"

// src: GUESS (confidence: low)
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
// Takes blocks from the temp heap while it has room.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0052a350
{
    // src: GUESS (confidence: low)
    static __forceinline void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                            unsigned int nAllocSubID)
    {
        void* pBlock = GetTempHeap()->Allocate(nBytes);
        if (!pBlock)
            pBlock = FireMallocAligned(nBytes, nAlign, g_szFile_00a1a2f8, 147, nAllocPool, nAllocSubID);
        return pBlock;
    }
    // src: GUESS (confidence: low)
    static __forceinline void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    FJobSetImpl();                                        // src: SDK [0x00468f70]
    ~FJobSetImpl();                                       // src: SDK [0x00468f80]
    void AddJob(void* pJob, void* pContext, int iFlags);  // src: SDK [0x00468fa0]
    void Wait();                                          // src: SDK [0x00468fc0]
    int m_value;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Transform_0050d0a0;
extern Transform_0050d0a0* g_pkTransform_00c16574;  // src: GUESS (confidence: low) [0x00c16574]
extern unsigned int g_Mask_007b3f80;                // src: GUESS (confidence: low) [0x00a2a5e0]
extern const unsigned int g_auiCoasts_0052a350[4];  // src: GUESS (confidence: low) [0x00a2a61c]
extern unsigned int GetNumberBase_004d6440();       // src: GUESS (confidence: low) [0x004d6440]

// src: GUESS (confidence: low)
struct Coord_0052a350
{
    // src: GUESS (confidence: low)
    __forceinline Coord_0052a350() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_0052a350(int iX, int iY) : x(iX), y(iY) {}
    // src: GUESS (confidence: low)
    __forceinline Coord_0052a350(const Coord_0052a350& k) : x(k.x), y(k.y) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0052a350
{
    int m_ai[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Piece_0052a350
{
    int m_ai00[6];  // src: GUESS (confidence: low)
    int m_iFormat;          // src: GUESS (confidence: low), +0x18
    int m_ai1c[2];  // src: GUESS (confidence: low)
    Item_0052a350* m_pkItems;  // src: GUESS (confidence: low), +0x24
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetItems() const { return m_uiItems; }
    unsigned int m_uiItems;    // src: GUESS (confidence: low), +0x28
    int m_i2c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pieces_0052a350
{
    Piece_0052a350* m_pkData;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shaders_0052a350
{
    // src: GUESS (confidence: low)
    __forceinline char Find(unsigned int uiMask) const
    {
        for (unsigned int ui = 0; ui < m_uiShaders; ++ui)
        {
            if (m_auiMasks[ui] == uiMask)
                return (char)ui;
        }
        return -1;
    }
    unsigned int m_uiShaders;  // src: GUESS (confidence: low)
    int m_ai004[0x181];  // src: GUESS (confidence: low)
    unsigned int m_auiMasks[1];  // src: GUESS (confidence: low), +0x608
};
// src: GUESS (confidence: low)
struct Look_0052a350
{
    int m_iFormat;  // src: GUESS (confidence: low)
    short m_sKind;                       // src: GUESS (confidence: low), +0x04
    Transform_0050d0a0* m_pkTransform;   // src: GUESS (confidence: low), +0x08
    Coord_0052a350 m_kAt;  // src: GUESS (confidence: low)
    char m_acShaders[4];                 // src: GUESS (confidence: low), +0x14
    char m_acPlainShaders[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class JobBase_0052a350
{
public:
    // src: GUESS (confidence: low)
    __forceinline JobBase_0052a350() : m_i04(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~JobBase_0052a350() {}
    // src: GUESS (confidence: low)
    virtual void Run() = 0;
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Job_0052a350 : public JobBase_0052a350
{
public:
    // src: GUESS (confidence: low)
    __forceinline Job_0052a350() : m_kAt(0, 0) {}
    // src: GUESS (confidence: low)
    virtual void Run();
    Coord_0052a350 m_kAt;   // src: GUESS (confidence: low), +0x10
    Item_0052a350 m_kItem;  // src: GUESS (confidence: low), +0x18
    Look_0052a350 m_kLook;  // src: GUESS (confidence: low), +0x2c
    int m_iNumber;          // src: GUESS (confidence: low), +0x48
};
void __stdcall BuildCoast_0052a350(Coord_0052a350 kAt, short sKind, const Pieces_0052a350* pkPieces,
                                   const Shaders_0052a350* pkShaders)
{
    unsigned int uiPieces = pkPieces->m_uiSize;
    if (uiPieces == 0)
        return;
    int uiJobs = 0;
    for (unsigned int ui = 0; ui < uiPieces; ++ui)
        uiJobs += pkPieces->m_pkData[ui].m_uiItems;
    void* pvBlock = TempHeapAllocator_0052a350::AllocAligned(uiJobs * sizeof(Job_0052a350) + 4, 4, 0x2b, 0x10b);
    Job_0052a350* pkJobs = new (pvBlock) Job_0052a350[uiJobs];
    Job_0052a350* pkJob = pkJobs;
    FJobSetImpl kJobs;
    Look_0052a350 kLook;
    kLook.m_pkTransform = g_pkTransform_00c16574;
    kLook.m_kAt = kAt;
    kLook.m_sKind = sKind;
    for (unsigned int ui = 0; ui < 4; ++ui)
    {
        int iWithShade = (g_Mask_007b3f80 & g_auiCoasts_0052a350[ui]) | (~g_Mask_007b3f80 & 0x35);
        int iPlain = (~g_Mask_007b3f80 & 0x10) | (g_Mask_007b3f80 & g_auiCoasts_0052a350[ui]);
        kLook.m_acShaders[ui] = pkShaders->Find(iWithShade);
        kLook.m_acPlainShaders[ui] = pkShaders->Find(iPlain);
        if (kLook.m_acPlainShaders[ui] == -1)
            kLook.m_acShaders[ui] = -1;
    }
    int uiChosen = rand() % uiPieces;
    for (unsigned int ui = 0; ui < uiPieces; ++ui)
    {
        unsigned int uiItems = pkPieces->m_pkData[ui].m_uiItems;
        int uiNumbered = 0xffffffff;
        if (uiChosen == ui)
            uiNumbered = rand() % (uiItems / 2) * 2;
        for (unsigned int uiItem = 0; uiItem < uiItems; uiItem += 2)
        {
            pkJob->m_kAt = kAt;
            pkJob->m_kItem = pkPieces->m_pkData[ui].m_pkItems[uiItem];
            pkJob->m_kLook = kLook;
            pkJob->m_kLook.m_iFormat = pkPieces->m_pkData[ui].m_iFormat;
            pkJob->m_iNumber = uiItem == uiNumbered ? GetNumberBase_004d6440() - 255 : 0;
            kJobs.AddJob(pkJob, (void*)g_szFile_00957864, 0);
            ++pkJob;
        }
    }
    kJobs.Wait();
    for (unsigned int ui = 0; ui < uiPieces; ++ui)
    {
        int uiItems = pkPieces->m_pkData[ui].m_uiItems;
        for (unsigned int uiItem = 1; uiItem < uiItems; uiItem += 2)
        {
            pkJob->m_kAt = kAt;
            pkJob->m_kItem = pkPieces->m_pkData[ui].m_pkItems[uiItem];
            pkJob->m_kLook = kLook;
            pkJob->m_kLook.m_iFormat = pkPieces->m_pkData[ui].m_iFormat;
            pkJob->m_iNumber = 0;
            kJobs.AddJob(pkJob, (void*)g_szFile_00957884, 0);
            ++pkJob;
        }
    }
    kJobs.Wait();
    TempHeapAllocator_0052a350::FreeAligned(pvBlock);
}
