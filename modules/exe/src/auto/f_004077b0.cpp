// c5d-cflags: +/GS- -/GL
// tbb::internal::rml::private_worker::thread_routine: moves the stack of each worker thread by another amount, so that
// their data doesn't share cache lines, and runs the worker.
#include <malloc.h>

// src: LIB
struct Worker_004077b0
{
    int m_ai00[3];      // src: GUESS (confidence: low)
    unsigned int my_index;  // src: LIB
};
// src: GUESS (confidence: low) [0x00407860]
void __stdcall Run_00407860(Worker_004077b0* pWorker);

// src: LIB [0x004077b0]
unsigned int __stdcall ThreadRoutine_004077b0(void* pArgument)
{
    Worker_004077b0* self = static_cast<Worker_004077b0*>(pArgument);
    void* volatile sink_for_alloca = _alloca((self->my_index + 1) * -25033 & 0xffff);
    sink_for_alloca;
    Run_00407860(self);
    return 0;
}
