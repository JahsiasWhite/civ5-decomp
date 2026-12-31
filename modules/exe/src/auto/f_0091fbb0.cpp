// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// Makes a Granny world pose without a composite buffer for a number of bones, in memory of its own.

// This file's name; the original keeps several copies of it.
// src: GUESS (confidence: low) [0x00a0696c]
extern const char g_szFile_00a0696c[];
// src: GUESS (confidence: low) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);
// src: GUESS (confidence: low)
struct WorldPose_0091fbb0;
// src: GUESS (confidence: low) [0x009073c0]
unsigned int GetSize_009073c0(int iBones, int iMode);
// src: GUESS (confidence: low) [0x009072b0]
WorldPose_0091fbb0* Construct_009072b0(int iBones, int iMode, void* pMemory);

// src: GUESS (confidence: low) [0x0091fbb0]
WorldPose_0091fbb0* NewWorldPose_0091fbb0(int iBones)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    return Construct_009072b0(iBones, 1,
                              g_pfnAlloc_00b447c4(g_szFile_00a0696c, 47, 16, GetSize_009073c0(iBones, 1)));
}

// Stands in for the caller.
__declspec(dllexport) WorldPose_0091fbb0* CallNewWorldPose_0091fbb0(int* piBones)
{
    return NewWorldPose_0091fbb0(*piBones);
}
