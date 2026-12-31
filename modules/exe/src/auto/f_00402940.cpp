// Threading Building Blocks: frees an arena, with whatever is still in its mailboxes.
#include <stdlib.h>
#include "FSmallObjectFree_0045dc20.h"

typedef void (*FreeFunction_00402940)(void* pBlock);
// src: GUESS (confidence: low) [0x00b42424]
extern FreeFunction_00402940 g_pfFree_00402940;

// Frees a block from TBB's cache-aligned allocator: the word before it holds the real start, with
// bit 0 set when the block came from malloc.
// src: GUESS (confidence: medium)
inline void FreeAligned_00402940(void* pBlock)
{
    if (pBlock)
    {
        unsigned char* pBase = ((unsigned char**)pBlock)[-1];
        if ((size_t)pBase & 1)
            free(pBase - 1);
        else
            g_pfFree_00402940(pBase);
    }
}

// src: GUESS (confidence: medium)
struct Mailbox_004028f0
{
    // src: GUESS (confidence: medium)
    char m_acUnknown[0x80];

    // src: GUESS (confidence: medium) [0x004028f0]
    int Drain();
};

// The arena's header. The mailboxes are in front of it, the arena itself is behind it.
// src: EXE [0x00a140d8]
struct ArenaPrefix
{
    // src: GUESS (confidence: low)
    int m_aiUnknown00[3];
    // src: GUESS (confidence: medium)
    unsigned int m_uiNumSlots;      // +0x0c
    // src: GUESS (confidence: low)
    int m_aiUnknown10[4];
    // src: GUESS (confidence: medium)
    int* m_piTaskCounts;            // +0x20
    // src: GUESS (confidence: low)
    char m_acUnknown24[0x5c];
};

// src: GUESS (confidence: medium)
struct Arena_00402940
{
    // src: GUESS (confidence: medium)
    inline ArenaPrefix& Prefix() { return ((ArenaPrefix*)this)[-1]; }
    // Numbered from 1, backwards from the header.
    // src: GUESS (confidence: medium)
    inline Mailbox_004028f0& Mailbox(unsigned short usId) { return ((Mailbox_004028f0*)&Prefix())[-(int)usId]; }
    // src: GUESS (confidence: medium) [0x00402940]
    void Free();
};

// src: GUESS (confidence: medium) [0x00402940]
void Arena_00402940::Free()
{
    for (unsigned int i = 1; i <= Prefix().m_uiNumSlots; ++i)
        Mailbox(i).Drain();
    void* pStorage = &Mailbox(Prefix().m_uiNumSlots);
    int* piCounts = Prefix().m_piTaskCounts;
    if (!TryFreeForced_0045dc20(piCounts))
        free(piCounts);
    FreeAligned_00402940(pStorage);
}
