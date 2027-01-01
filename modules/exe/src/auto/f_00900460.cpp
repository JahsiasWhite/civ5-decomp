// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real one (0x00905aa0), so the linker picks the calling convention.
// Takes the last units off a stack of blocks, and frees the blocks that get empty (granny_stack_allocator.cpp).

// "..\granny_stack_allocator.cpp"
// src: EXE [0x00a013c8]
extern const char g_szFile_00a013c8[];
// Granny's function for freeing a block.
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_free_00b44854)(const char* szFile, int iLine, void* pBlock);

// A block of units; the newest one is first in the list.
// src: GUESS (confidence: medium)
struct Block_00900460
{
    int m_iUsed;                  // src: GUESS (confidence: medium)
    char* m_pcUnits;              // src: GUESS (confidence: medium)
    int m_iFirst;                 // src: GUESS (confidence: medium)
    Block_00900460* m_pkPrevious; // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Stack_00900460
{
    int m_iUnitSize;              // src: GUESS (confidence: medium)
    int m_iUnitsPerBlock;         // src: GUESS (confidence: medium)
    int m_iUsed;                  // src: GUESS (confidence: medium)
    Block_00900460* m_pkLast;     // src: GUESS (confidence: medium)
    int m_i10;                    // src: GUESS (confidence: low)
    int m_iBlocks;                // src: GUESS (confidence: medium)
    int m_i18;                    // src: GUESS (confidence: low)
    Block_00900460** m_ppkBlocks; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00900460]
void PopUnits_00900460(Stack_00900460* pkStack, int iUnits)
{
    while (pkStack->m_pkLast && pkStack->m_pkLast->m_iUsed <= iUnits)
    {
        Block_00900460* pkBlock = pkStack->m_pkLast;
        pkStack->m_iUsed -= pkBlock->m_iUsed;
        iUnits -= pkBlock->m_iUsed;
        pkStack->m_pkLast = pkBlock->m_pkPrevious;
        g_free_00b44854(g_szFile_00a013c8, 283, pkBlock);
        if (pkStack->m_ppkBlocks)
        {
            pkStack->m_ppkBlocks[pkStack->m_iBlocks - 1] = 0;
            --pkStack->m_iBlocks;
        }
    }
    if (pkStack->m_pkLast)
    {
        pkStack->m_iUsed -= iUnits;
        pkStack->m_pkLast->m_iUsed -= iUnits;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void PopAll_00900460(void (*pfnFill)(Stack_00900460* pkStack))
{
    Stack_00900460 kStack;
    pfnFill(&kStack);
    for (int i = kStack.m_iUsed; i > 0; --i)
    {
        pfnFill(0);
        PopUnits_00900460(&kStack, 1);
    }
    PopUnits_00900460(&kStack, kStack.m_iUsed);
    pfnFill(0);
}
