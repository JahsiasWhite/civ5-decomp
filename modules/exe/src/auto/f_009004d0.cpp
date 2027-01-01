// c5d-review: the exported caller only stands in for the real one (0x00904340), so the compiler picks the calling convention.
// Finds a unit of a stack of blocks by its number (granny_stack_allocator.cpp).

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

// src: GUESS (confidence: medium) [0x009004d0]
static void* GetUnit_009004d0(const Stack_00900460& kStack, int iUnit)
{
    Block_00900460* pkBlock;
    if (!kStack.m_ppkBlocks)
    {
        pkBlock = kStack.m_pkLast;
        while (pkBlock->m_iFirst > iUnit)
            pkBlock = pkBlock->m_pkPrevious;
    }
    else
        pkBlock = kStack.m_ppkBlocks[iUnit / kStack.m_iUnitsPerBlock];
    return pkBlock->m_pcUnits + (iUnit - pkBlock->m_iFirst) * kStack.m_iUnitSize;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int SumUnits_009004d0(const Stack_00900460* pkStack)
{
    int iSum = 0;
    for (int i = 0; i < pkStack->m_iUsed; ++i)
        iSum += *(int*)GetUnit_009004d0(*pkStack, i);
    return iSum;
}
