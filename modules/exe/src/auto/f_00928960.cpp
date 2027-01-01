// c5d-cflags: -/EHsc -/arch:SSE2
// Start-up code of one generator of random numbers.
#include <windows.h>
#include "Random_00928960.h"

// src: GUESS (confidence: low), 0x00b562b8
Random_00928960 g_kRandom_00b562b8(GetTickCount());
