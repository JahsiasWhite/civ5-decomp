// c5d-review: the exported caller only stands in for the real one (0x00402940), so the linker picks the calling convention.
// Threading Building Blocks: empties a mailbox, freeing the task proxies left in it, and says how many there were.
#include <stdlib.h>

typedef void (*FreeFunction_004028f0)(void* pBlock);
// src: GUESS (confidence: low) [0x00b42424]
extern FreeFunction_004028f0 g_pfFree_004028f0;

// Frees a block from TBB's cache-aligned allocator: the word before it holds the real start, with
// bit 0 set when the block came from malloc.
// src: GUESS (confidence: medium)
inline void FreeAligned_004028f0(void* pBlock)
{
    if (pBlock)
    {
        unsigned char* pBase = ((unsigned char**)pBlock)[-1];
        if ((size_t)pBase & 1)
            free(pBase - 1);
        else
            g_pfFree_004028f0(pBase);
    }
}

// A task that stands for another one in the mailbox of the thread it would like to run on.
// src: GUESS (confidence: medium)
struct TaskProxy_004028f0
{
    // The header in front of every task.
    // src: GUESS (confidence: high)
    enum { PREFIX_SIZE = 0x20 };

    void* m_pVtable;                // +0x00
    // src: GUESS (confidence: medium)
    int m_iTaskAndTag;              // +0x04
    // src: GUESS (confidence: high)
    TaskProxy_004028f0* m_pNext;    // +0x08
};

// src: GUESS (confidence: medium)
struct Mailbox_004028f0
{
    // src: GUESS (confidence: high)
    TaskProxy_004028f0* m_pFirst;   // +0x00

    // src: GUESS (confidence: medium) [0x004028f0]
    int Drain();
};

// src: GUESS (confidence: medium) [0x004028f0]
int Mailbox_004028f0::Drain()
{
    int iCount = 0;
    while (TaskProxy_004028f0* pProxy = m_pFirst)
    {
        m_pFirst = pProxy->m_pNext;
        FreeAligned_004028f0((char*)pProxy - TaskProxy_004028f0::PREFIX_SIZE);
        ++iCount;
    }
    return iCount;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallDrain_004028f0(Mailbox_004028f0* pMailbox)
{
    pMailbox->Drain();
}
