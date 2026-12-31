// c5d-cflags: -/EHsc
// The start of FireWorks' small-block allocator ("FSBA"): the function that finds or creates the one allocator of the
// process, and the constructors that this runs. The rest of the allocator is in modules/exe/src/fsba/.
// c5d-review: the error report goes through two small helpers, because the depth of the call decides which callers get
// the original's 8-byte-aligned frames.
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <new>

// The settings an allocator is made with, and what follows from them.
// src: GUESS (confidence: medium)
struct FSmallObjectAllocatorInitParams
{
    FSmallObjectAllocatorInitParams();  // src: GUESS (confidence: medium) [0x00466c90]

    // The number of the highest bit that is set.
    // src: GUESS (confidence: medium)
    static unsigned int Log2(unsigned int uiValue)
    {
        unsigned int uiBits = 0;
        do
        {
            uiValue >>= 1;
            ++uiBits;
        } while (uiValue > 0);
        return uiBits - 1;
    }

    unsigned int GetNumAllocators() const { return m_uiNumAllocators; }  // src: GUESS (confidence: medium)

    unsigned int m_uiRegionSize;        // src: GUESS (confidence: medium)
    unsigned int m_uiInitialCommit;     // src: GUESS (confidence: medium)
    unsigned int m_uiPageSize;          // src: GUESS (confidence: medium)
    unsigned int m_uiSlotSize;          // src: GUESS (confidence: medium)
    unsigned int m_uiMaxBlockSize;      // src: GUESS (confidence: medium)
    unsigned int m_uiGranularity;       // src: GUESS (confidence: medium)
    bool m_bUnk18;                      // src: GUESS (confidence: medium)
    bool m_bNoPageReuse;                // src: GUESS (confidence: medium)
    bool m_bDisabled;                   // src: GUESS (confidence: medium)
    unsigned int m_uiNumPages;          // src: GUESS (confidence: medium)
    unsigned int m_uiNumSlots;          // src: GUESS (confidence: medium)
    unsigned int m_uiSlotsPerPage;      // src: GUESS (confidence: medium)
    unsigned int m_uiInitialSlots;      // src: GUESS (confidence: medium)
    unsigned int m_uiInitialPages;      // src: GUESS (confidence: medium)
    int m_iSlotShift;                   // src: GUESS (confidence: medium)
    int m_iPageShift;                   // src: GUESS (confidence: medium)
    unsigned int m_uiNumAllocators;     // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class CriticalSection_0045dac0
{
public:
    CriticalSection_0045dac0() { InitializeCriticalSection(&m_kSection); }

    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: medium)
};

// Puts a system error in the log, with the place in the source; the text is optional.
// src: GUESS (confidence: medium) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szText);

// The address range that the blocks come from.
// src: GUESS (confidence: medium)
class FSmallBlockRegion
{
public:
    FSmallBlockRegion(const FSmallObjectAllocatorInitParams& kParams);  // src: GUESS (confidence: medium) [0x00466dd0]

    char* m_pBase;                      // src: GUESS (confidence: medium)
    unsigned short* m_pSlotBlockSizes;  // src: GUESS (confidence: medium)
    unsigned int m_uiUsedSlots;         // src: GUESS (confidence: medium)
    unsigned int m_uiNextSlot;          // src: GUESS (confidence: medium)
    unsigned int m_uiFreeInitialPages;  // src: GUESS (confidence: medium)
    unsigned int m_uiTopPage;           // src: GUESS (confidence: medium)
    unsigned short* m_pPageSlots;       // src: GUESS (confidence: medium)
    unsigned int m_uiCommittedPages;    // src: GUESS (confidence: medium)
    DWORD m_dwAllocFlags;               // src: GUESS (confidence: medium)
    CriticalSection_0045dac0 m_kLock;   // src: GUESS (confidence: medium)
    FSmallObjectAllocatorInitParams m_kParams;  // src: GUESS (confidence: medium)
};

// Hands out blocks of one size.
// src: GUESS (confidence: medium)
class FSmallBlockAllocator
{
public:
    // src: GUESS (confidence: medium)
    struct Page
    {
        char* pMem;                  // src: GUESS (confidence: medium)
        unsigned short usFreeHead;   // src: GUESS (confidence: medium)
        unsigned short usFreeCount;  // src: GUESS (confidence: medium)
    };

    // src: GUESS (confidence: medium)
    FSmallBlockAllocator(const FSmallObjectAllocatorInitParams* pkParams)
        : m_uiBlockSize(0), m_pPages(0), m_uiNumPages(0), m_uiPageCapacity(0), m_pCurrent(0), m_pFirstPage(0),
          m_pPending(0), m_pkRegion(0), m_pkParams(pkParams)
    {
    }
    // src: GUESS (confidence: medium)
    void Init(unsigned int uiBlockSize, FSmallBlockRegion* pkRegion)
    {
        m_pkRegion = pkRegion;
        m_uiNumPages = 0;
        m_uiPageCapacity = 0;
        m_pPages = 0;
        m_pCurrent = 0;
        m_uiBlockSize = uiBlockSize;
        unsigned int uiBlocks = m_pkParams->m_uiSlotSize / uiBlockSize;
        if (uiBlocks > 0xffff)
            uiBlocks = 0xffff;
        else if (uiBlocks == 0)
            uiBlocks = 8 * uiBlockSize;
        m_usBlocksPerPage = (unsigned short)uiBlocks;
    }

    unsigned int m_uiBlockSize;         // src: GUESS (confidence: medium)
    unsigned short m_usBlocksPerPage;   // src: GUESS (confidence: medium)
    Page* m_pPages;                     // src: GUESS (confidence: medium)
    unsigned int m_uiNumPages;          // src: GUESS (confidence: medium)
    unsigned int m_uiPageCapacity;      // src: GUESS (confidence: medium)
    Page* m_pCurrent;                   // src: GUESS (confidence: medium)
    Page* m_pFirstPage;                 // src: GUESS (confidence: medium)
    Page* m_pPending;                   // src: GUESS (confidence: medium)
    FSmallBlockRegion* m_pkRegion;      // src: GUESS (confidence: medium)
    CriticalSection_0045dac0 m_kLock;   // src: GUESS (confidence: medium)
    const FSmallObjectAllocatorInitParams* m_pkParams;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class FSmallObjectAllocator
{
public:
    // src: GUESS (confidence: medium) [0x00467440]
    FSmallObjectAllocator(const FSmallObjectAllocatorInitParams& kParams);
    void Init();                               // src: GUESS (confidence: medium) [0x00467480]
    void* Allocate(unsigned int uiSize);       // src: GUESS (confidence: medium) [0x00467570]
    // src: GUESS (confidence: medium) [0x00467680]
    FSmallBlockAllocator* GetAllocatorForSize(unsigned int uiSize);

    FSmallBlockAllocator* m_pkAllocators;       // src: GUESS (confidence: medium)
    FSmallBlockRegion m_kRegion;                // src: GUESS (confidence: medium)
    FSmallObjectAllocatorInitParams m_kParams;  // src: GUESS (confidence: medium)
    bool m_bDisabled;                           // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
extern "C" FSmallObjectAllocator* GetSmallObjectAllocator(bool bCreate);

// The game's operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: medium)
__forceinline void* FireNew_0045dac0(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(true);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}

FSmallObjectAllocatorInitParams::FSmallObjectAllocatorInitParams()
{
    m_uiRegionSize = 0x10000000;
    m_uiInitialCommit = 0x2000000;
    m_uiPageSize = 0x10000;
    m_uiSlotSize = 0x1000;
    m_uiMaxBlockSize = 0x100;
    m_uiGranularity = 4;
    m_bUnk18 = true;
    m_bNoPageReuse = false;
    m_bDisabled = false;
    m_uiNumPages = m_uiRegionSize / m_uiPageSize;
    m_uiNumSlots = m_uiRegionSize / m_uiSlotSize;
    m_uiSlotsPerPage = m_uiPageSize / m_uiSlotSize;
    m_uiInitialSlots = m_uiInitialCommit / m_uiSlotSize;
    m_uiInitialPages = m_uiInitialCommit / m_uiPageSize;
    m_iSlotShift = Log2(m_uiSlotSize);
    m_iPageShift = Log2(m_uiPageSize);
    m_uiNumAllocators = m_uiMaxBlockSize / m_uiGranularity;
}

// src: GUESS (confidence: low)
static __forceinline void LogRegionError_00466dd0(const char* szFile, int iLine, const char* szText)
{
    ReportLastError_0048f9b0(szFile, iLine, szText);
}
// src: GUESS (confidence: low)
static __forceinline void OnRegionError_00466dd0(const char* szFile, int iLine, const char* szText)
{
    LogRegionError_00466dd0(szFile, iLine, szText);
}
FSmallBlockRegion::FSmallBlockRegion(const FSmallObjectAllocatorInitParams& kParams)
    : m_uiUsedSlots(0), m_uiNextSlot(0), m_uiFreeInitialPages(0), m_uiTopPage(0), m_uiCommittedPages(0),
      m_dwAllocFlags(0), m_kParams(kParams)
{
    unsigned int uiBytes = m_kParams.m_uiNumSlots * sizeof(unsigned short);
    m_pSlotBlockSizes = (unsigned short*)malloc(uiBytes);
    uiBytes = m_kParams.m_uiNumPages * sizeof(unsigned short);
    m_pPageSlots = (unsigned short*)malloc(uiBytes);
    memset(m_pSlotBlockSizes, 0, m_kParams.m_uiNumSlots * sizeof(unsigned short));
    memset(m_pPageSlots, 0, m_kParams.m_uiNumPages * sizeof(unsigned short));
    m_dwAllocFlags |= MEM_TOP_DOWN;
    m_pBase = (char*)VirtualAlloc(0, m_kParams.m_uiRegionSize, m_dwAllocFlags | MEM_RESERVE, PAGE_READWRITE);
    if (!m_pBase)
        OnRegionError_00466dd0("..\\FSmallObjectAllocator.cpp", 0xdd, 0);
    unsigned int uiPage = m_kParams.m_uiInitialPages;
    while (uiPage > 0)
    {
        --uiPage;
        VirtualAlloc(m_pBase + m_kParams.m_uiPageSize * uiPage, m_kParams.m_uiPageSize, m_dwAllocFlags | MEM_COMMIT,
                     PAGE_READWRITE);
        ++m_uiCommittedPages;
    }
    if (!m_kParams.m_bNoPageReuse)
        m_uiFreeInitialPages = m_kParams.m_uiInitialPages;
}

FSmallObjectAllocator::FSmallObjectAllocator(const FSmallObjectAllocatorInitParams& kParams)
    : m_kRegion(kParams), m_kParams(kParams), m_bDisabled(false)
{
    Init();
}

// Makes one allocator for every block size.
void FSmallObjectAllocator::Init()
{
    m_bDisabled = m_kParams.m_bDisabled;
    if (!m_bDisabled)
    {
        m_pkAllocators = (FSmallBlockAllocator*)malloc(m_kParams.GetNumAllocators() * sizeof(FSmallBlockAllocator));
        for (unsigned int ui = 1; ui <= m_kParams.m_uiNumAllocators; ++ui)
        {
            new (&m_pkAllocators[ui - 1]) FSmallBlockAllocator(&m_kParams);
            m_pkAllocators[ui - 1].Init(m_kParams.m_uiGranularity * ui, &m_kRegion);
        }
    }
}

// src: GUESS (confidence: medium) [0x060273d6]
extern bool g_bNoExport_0045dac0;
// src: GUESS (confidence: medium) [0x060273d7]
extern "C" bool s_bPreventCreation;
// Null, 1 while the allocator is being made, or the allocator.
// src: GUESS (confidence: medium) [0x06027a40]
extern FSmallObjectAllocator* g_pkAllocator_0045dac0;

// src: GUESS (confidence: medium)
typedef FSmallObjectAllocator* (*GetAllocatorProc_0045dac0)(bool bCreate);
// src: GUESS (confidence: medium)
typedef const FSmallObjectAllocatorInitParams* (*GetInitParamsProc_0045dac0)();

// A module other than the exe asks the exe for its allocator, so that the whole process shares one.
// src: GUESS (confidence: medium) [0x0045dac0]
extern "C" FSmallObjectAllocator* GetSmallObjectAllocator(bool bCreate)
{
    if (g_bNoExport_0045dac0)
        return 0;
    if ((unsigned int)g_pkAllocator_0045dac0 > 1)
        return g_pkAllocator_0045dac0;
    if (s_bPreventCreation)
        return 0;
    GetAllocatorProc_0045dac0 pfnGet =
        (GetAllocatorProc_0045dac0)GetProcAddress(GetModuleHandleA(0), "GetSmallObjectAllocator");
    if (!pfnGet)
    {
        g_bNoExport_0045dac0 = true;
        return 0;
    }
    if (pfnGet != GetSmallObjectAllocator)
    {
        g_pkAllocator_0045dac0 = pfnGet(false);
        return g_pkAllocator_0045dac0;
    }
    if (g_pkAllocator_0045dac0 == 0 && bCreate)
    {
        FSmallObjectAllocatorInitParams kDefault;
        const FSmallObjectAllocatorInitParams* pkParams = &kDefault;
        GetInitParamsProc_0045dac0 pfnParams =
            (GetInitParamsProc_0045dac0)GetProcAddress(GetModuleHandleA(0), "GetSmallObjectAllocatorInitParams");
        if (pfnParams)
        {
            const FSmallObjectAllocatorInitParams* pkOther = pfnParams();
            if (pkOther)
                pkParams = pkOther;
        }
        g_pkAllocator_0045dac0 = (FSmallObjectAllocator*)1;
        void* pBlock = FireNew_0045dac0(sizeof(FSmallObjectAllocator));
        g_pkAllocator_0045dac0 = pBlock ? new (pBlock) FSmallObjectAllocator(*pkParams) : 0;
        return g_pkAllocator_0045dac0;
    }
    return 0;
}
