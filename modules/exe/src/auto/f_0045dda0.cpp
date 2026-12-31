// FireWorks' allocation hook: a block from the small-object pools when they can serve the size,
// otherwise from the CRT heap. The file and line are only used by tracking builds.
#include "FMemory.h"

// src: GUESS (confidence: medium) [0x0045dda0]
void* Allocate_00786110(unsigned int uiSize, const char* szFile, int iLine)
{
    return FMalloc(uiSize);
}
