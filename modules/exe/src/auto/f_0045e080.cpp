// Frees a block from the engine's aligned allocations: the small-block pools take back their own, the rest goes to the CRT.
#include <malloc.h>

// Gives a block back to the pool it came from, if one of them owns it.
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}
