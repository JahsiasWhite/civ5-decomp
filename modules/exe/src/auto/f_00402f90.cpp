// c5d-review: the exported caller only stands in for the real one (0x00404260), so the linker picks the calling convention.
// tbb::internal::GenericScheduler::free_task: gives a finished task's memory back to wherever it came
// from: this scheduler's free list, the scheduler of another thread, or the heap.
#include <stdlib.h>
#include "tbb/GenericScheduler.h"

// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00402f90)(void* pBlock);
// Never uses its scheduler, so the call does not pass one.
// src: LIB [0x004031f0]
void __stdcall FreeNonlocalSmallTask_00402f90(tbb::task& t);

// Frees a block from NFS_Allocate: the word before it holds the real start, tagged with bit 0
// when the block came from malloc.
// src: LIB
inline void NFS_Free_00402f90(void* p)
{
    if (p)
    {
        unsigned char* base = ((unsigned char**)p)[-1];
        if ((size_t)base & 1)
            free(base - 1);
        else
            g_pfnFree_00402f90(base);
    }
}

// src: LIB [0x00402f90]
void FreeTask_00402f90(tbb::internal::GenericScheduler* s, tbb::task& t)
{
    tbb::internal::task_prefix& p = t.prefix();
    p.state = tbb::task::freed;
    if (p.origin == s)
    {
        p.next = s->free_list;
        s->free_list = &t;
    }
    else if (p.origin)
        FreeNonlocalSmallTask_00402f90(t);
    else
        NFS_Free_00402f90((char*)&t - sizeof(tbb::internal::task_prefix));
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallFreeTask_00402f90(tbb::internal::GenericScheduler* s, tbb::task* t)
{
    tbb::task* pNext = t->prefix().next;
    FreeTask_00402f90(s, *t);
    FreeTask_00402f90(s, *pNext);
}
