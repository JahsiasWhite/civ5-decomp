// c5d-cflags: +/GL -/EHsc
// c5d-review: Shares the fastcall declaration from f_00903b40.cpp for the same pose release loop.
#include "Cache_00903b70.h"

// src: GUESS (confidence: low) [0x0091f9b0]
void FreeWork_004da7a0(void* pMemory)
{
    ReturnUsedPoses_00903b70(static_cast<Cache_00903b70*>(pMemory));
}
