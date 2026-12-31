// Frees a block with Granny's allocator.
// src: GUESS (confidence: low) [0x00b44854]
extern void (*g_pfnFree_009008b0)(const char* szFile, int iLine, void* pvBlock);
// src: GUESS (confidence: low) [0x00a01528]
extern const char g_szFile_009008b0[];

// src: GUESS (confidence: low) [0x009008b0]
void Free_009008b0(void* pvBlock)
{
    g_pfnFree_009008b0(g_szFile_009008b0, 36, pvBlock);
}
