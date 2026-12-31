// Frees a block; the other arguments aren't used.
// src: GUESS (confidence: low) [0x0045e080]
void Free_00848da0(void* pvBlock);

// src: GUESS (confidence: low) [0x00848da0]
void FreeBlock_00848da0(int, int, void* pvBlock)
{
    Free_00848da0(pvBlock);
}
