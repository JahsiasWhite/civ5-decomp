// Takes a global lock and lets it go again.
#include "FCriticalSection.h"
// src: GUESS (confidence: low) [0x05df4740]
extern FCriticalSection g_kLock_008491e0;

// src: GUESS (confidence: low) [0x008491e0]
void Wait_008491e0()
{
    g_kLock_008491e0.Enter();
    g_kLock_008491e0.Leave();
}
