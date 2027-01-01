// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones, so the linker picks the calling convention.
// Frees all blocks of one of Granny's containers and leaves it empty.
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_pfnFree_0091f2e0)(const char* szFile, int iLine, void* pMemory);
// src: EXE [0x00a0dd88]
extern const char g_szFile_00a0dd88[];

// src: GUESS (confidence: low)
struct Block_00911bc0
{
    Block_00911bc0* m_pkNext;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Container_00911bc0
{
    void* m_p00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Block_00911bc0* m_pkFirst;  // +0x10, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00911bc0]
void FreeBlocks_00911bc0(Container_00911bc0& kContainer)
{
    Block_00911bc0* pkBlock = kContainer.m_pkFirst;
    while (pkBlock)
    {
        Block_00911bc0* pkNext = pkBlock->m_pkNext;
        g_pfnFree_0091f2e0(g_szFile_00a0dd88, 0x395, pkBlock);
        pkBlock = pkNext;
    }
    kContainer.m_i0c = 0;
    kContainer.m_i04 = 0;
    kContainer.m_i08 = 0;
    kContainer.m_pkFirst = 0;
    kContainer.m_p00 = 0;
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void FreeBlocksCaller_00911bc0(Container_00911bc0* pkContainer)
{
    FreeBlocks_00911bc0(*pkContainer);
}
