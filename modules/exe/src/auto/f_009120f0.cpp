// c5d-review: the exported caller only stands in for the real one (0x00905100), so the compiler picks the calling convention.
// Takes a small record from one of Granny's stacks of them, and gets a new block of 32 when none is left.

// src: GUESS (confidence: medium) [0x00b447c4]
extern void* (*g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);
extern const char g_szFile_00a0dd58[];  // src: EXE [0x00a0dd58]

// A record. While it is free, it starts a run of free ones.
// src: GUESS (confidence: low)
struct Item_009120f0
{
    int m_ai00[2];             // src: GUESS (confidence: low)
    int m_iFreeCount;          // free records from here on, src: GUESS (confidence: medium)
    Item_009120f0* m_pkNext;   // the next run, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Block_009120f0
{
    Block_009120f0* m_pkNext;  // src: GUESS (confidence: medium)
    int m_iCount;              // src: GUESS (confidence: medium)
    int m_ai08[2];             // src: GUESS (confidence: low)
    Item_009120f0 m_akItems[32];  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct ItemPool_009120f0
{
    Item_009120f0* m_pkFree;   // src: GUESS (confidence: medium)
    int m_ai04[3];             // src: GUESS (confidence: low)
    Block_009120f0* m_pkBlocks;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009120f0]
static Item_009120f0* TakeItem_009120f0(ItemPool_009120f0* pkPool)
{
    Item_009120f0* pkItem = pkPool->m_pkFree;
    if (!pkItem)
    {
        Block_009120f0* pkBlock = (Block_009120f0*)g_pfnAlloc_00b447c4(g_szFile_00a0dd58, 895, 4, sizeof(Block_009120f0));
        if (pkBlock)
        {
            pkBlock->m_akItems[0].m_pkNext = 0;
            pkBlock->m_akItems[0].m_iFreeCount = 32;
            pkBlock->m_iCount = 32;
            pkBlock->m_pkNext = pkPool->m_pkBlocks;
            pkPool->m_pkBlocks = pkBlock;
            pkPool->m_pkFree = pkBlock->m_akItems;
        }
        pkItem = pkPool->m_pkFree;
        if (!pkItem)
            return 0;
    }
    if (pkItem->m_iFreeCount > 1)
    {
        pkPool->m_pkFree = pkItem + 1;
        pkPool->m_pkFree->m_iFreeCount = pkItem->m_iFreeCount - 1;
        pkPool->m_pkFree->m_pkNext = pkItem->m_pkNext;
    }
    else
        pkPool->m_pkFree = pkPool->m_pkFree->m_pkNext;
    return pkItem;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallTakeItem_009120f0(ItemPool_009120f0* pkPool, int iCount)
{
    int iSum = 0;
    for (int i = 0; i < iCount; ++i)
    {
        Item_009120f0* pkItem = TakeItem_009120f0(pkPool);
        if (pkItem)
            pkItem->m_ai00[0] = i;
        iSum += pkPool->m_ai04[0];
    }
    return iSum;
}
