// tbb::task::destroy: ends a task that will not run, takes it off its parent's count and gives its
// memory back.
// c5d-review: an 8-byte aligned local that is never read, for the original's aligned frame.
#include <windows.h>
#include <stdlib.h>
#include "tbb/GenericScheduler.h"

// src: GUESS (confidence: low)
class Scheduler_005f01ce0;
// src: GUESS (confidence: low) [0x05f01ce0]
extern DWORD g_dwTlsIndex_05f01ce0;
// src: GUESS (confidence: low) [0x004030c0]
Scheduler_005f01ce0* InitScheduler_004030c0(int iThreads, unsigned int uiAutoInit);
// src: GUESS (confidence: high) [0x00404ef0]
long DecrementRefCount_00404ef0(tbb::task* t);
// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_00404f70)(void* pBlock);
// Never uses its scheduler, so the call does not pass one.
// src: LIB [0x004031f0]
void __stdcall FreeNonlocalSmallTask_00404f70(tbb::task& t);

// A task as its virtual destructor sees it.
// src: GUESS (confidence: medium)
class TaskObject_00404f70
{
public:
    // src: LIB
    virtual ~TaskObject_00404f70();
};

// src: LIB
inline tbb::internal::GenericScheduler* LocalScheduler_00404f70()
{
    tbb::internal::GenericScheduler* s = (tbb::internal::GenericScheduler*)TlsGetValue(g_dwTlsIndex_05f01ce0);
    if (!s)
        s = (tbb::internal::GenericScheduler*)InitScheduler_004030c0(-1, 1);
    return s;
}

// src: LIB
inline void NFS_Free_00404f70(void* p)
{
    if (p)
    {
        unsigned char* base = ((unsigned char**)p)[-1];
        if ((size_t)base & 1)
            free(base - 1);
        else
            g_pfnFree_00404f70(base);
    }
}

// src: LIB
inline void FreeTask_00404f70(tbb::internal::GenericScheduler* s, tbb::task& t)
{
    tbb::internal::task_prefix& p = t.prefix();
    p.state = tbb::task::freed;
    if (p.origin == s)
    {
        p.next = s->free_list;
        s->free_list = &t;
    }
    else if (p.origin)
        FreeNonlocalSmallTask_00404f70(t);
    else
        NFS_Free_00404f70((char*)&t - sizeof(tbb::internal::task_prefix));
}

// src: GUESS (confidence: high) [0x00404f70]
void DestroyTask_00404f70(tbb::task& victim)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    tbb::task* parent = victim.prefix().parent;
    ((TaskObject_00404f70&)victim).~TaskObject_00404f70();
    if (parent)
        DecrementRefCount_00404ef0(parent);
    FreeTask_00404f70(LocalScheduler_00404f70(), victim);
}
