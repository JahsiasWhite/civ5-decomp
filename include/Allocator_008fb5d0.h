#pragma once

// src: GUESS (confidence: medium)
struct FreeUnit_008fb670
{
    FreeUnit_008fb670* m_pkNext;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Block_008fb5d0
{
    int m_iUsed;                 // src: GUESS (confidence: medium)
    char* m_pcStart;             // src: GUESS (confidence: medium)
    FreeUnit_008fb670* m_pkFree; // src: GUESS (confidence: medium)
    Block_008fb5d0* m_pkNext;    // src: GUESS (confidence: medium)
    Block_008fb5d0* m_pkPrev;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Allocator_008fb5d0
{
    int m_iUnitSize;            // src: GUESS (confidence: medium)
    int m_iUnitsPerBlock;       // src: GUESS (confidence: medium)
    Block_008fb5d0 m_kSentinel; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008fb5d0]
Block_008fb5d0* FindBlock_008fb5d0(Allocator_008fb5d0* pkAllocator, const void* pUnit);
// src: GUESS (confidence: medium) [0x008fb670]
void ReturnUnit_008fb670(Allocator_008fb5d0* pkAllocator, void* pUnit);
