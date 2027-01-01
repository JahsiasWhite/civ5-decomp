// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// Sets up one of Granny's containers: empty, with a first block that is one free run of 32 units.
// src: GUESS (confidence: low) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);
// src: EXE [0x00a0dd58]
extern const char g_szFile_00a0dd58[];

// A run of free units.
// src: GUESS (confidence: low)
struct FreeRun_00911c30
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iUnits;  // src: GUESS (confidence: medium)
    FreeRun_00911c30* m_pkNext;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Block_00911c30
{
    Block_00911c30* m_pkNext;  // src: GUESS (confidence: medium)
    int m_iUnits;  // src: GUESS (confidence: medium)
    int m_ai08[2];  // src: GUESS (confidence: low)
    FreeRun_00911c30 m_akUnits[32];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Container_00911c30
{
    FreeRun_00911c30* m_pkFree;  // src: GUESS (confidence: medium)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Block_00911c30* m_pkFirst;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00911c30]
void Init_00911c30(Container_00911c30& kContainer)
{
    kContainer.m_i0c = 0;
    kContainer.m_i04 = 0;
    kContainer.m_i08 = 0;
    kContainer.m_pkFirst = 0;
    Block_00911c30* pkBlock = (Block_00911c30*)g_pfnAlloc_00b447c4(g_szFile_00a0dd58, 0x37f, 4, sizeof(Block_00911c30));
    if (pkBlock)
    {
        pkBlock->m_akUnits[0].m_pkNext = 0;
        pkBlock->m_akUnits[0].m_iUnits = 32;
        pkBlock->m_iUnits = 32;
        pkBlock->m_pkNext = kContainer.m_pkFirst;
        kContainer.m_pkFirst = pkBlock;
        kContainer.m_pkFree = pkBlock->m_akUnits;
    }
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void InitCaller_00911c30(Container_00911c30* pkContainer)
{
    Init_00911c30(*pkContainer);
}
