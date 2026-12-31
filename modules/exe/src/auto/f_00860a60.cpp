// Allocates a block.
// src: GUESS (confidence: low) [0x009cb970]
extern const char g_szFile_00860a60[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* Alloc_00860a60(int iSize, int iCount, const char* szFile, int iLine, int iAlign, int iFlags);

// src: GUESS (confidence: low) [0x00860a60]
void* __stdcall Allocate_00860a60(int iSize)
{
    return Alloc_00860a60(iSize, 1, g_szFile_00860a60, 24, 8, 0);
}
