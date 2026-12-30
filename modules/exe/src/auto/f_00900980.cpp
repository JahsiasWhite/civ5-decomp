// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// Makes a Granny file reader that reads from memory.

// src: GUESS (confidence: low) [0x00915270]
void Report_00915270(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);
// src: GUESS (confidence: low) [0x00a015fc]
extern const char g_szNotTrue_00a015fc[];
// src: GUESS (confidence: low) [0x00a0160c]
extern const char g_szFile_00a0160c[];
// src: GUESS (confidence: low) [0x00a01650]
extern const char g_szNotTrue_00a01650[];
// src: GUESS (confidence: low) [0x00a01660]
extern const char g_szFile_00a01660[];
// src: GUESS (confidence: low) [0x00a01684]
extern const char g_szFile_00a01684[];

// src: GUESS (confidence: low)
struct Reader_00904150;
// src: GUESS (confidence: low)
typedef void (*Close_00904150)(Reader_00904150*);
// src: GUESS (confidence: low)
typedef int (*ReadAtMost_00904150)(Reader_00904150*, int, int, void*);
// src: GUESS (confidence: low)
typedef bool (*GetSize_00904150)(Reader_00904150*, int*);
// src: GUESS (confidence: low)
struct Reader_00904150
{
    Close_00904150 m_pfnClose;            // src: GUESS (confidence: low)
    ReadAtMost_00904150 m_pfnReadAtMost;  // src: GUESS (confidence: low)
    GetSize_00904150 m_pfnGetSize;        // src: GUESS (confidence: low)
    int m_iMemorySize;                    // src: GUESS (confidence: low)
    const void* m_pMemory;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00904150]
bool InitializeReader_00904150(Close_00904150 CloseFileReaderCallback, ReadAtMost_00904150 ReadAtMostCallback,
                               GetSize_00904150 GetReaderSizeCallback, Reader_00904150& Reader);
// src: GUESS (confidence: low) [0x009008b0]
void Close_009008b0(Reader_00904150* pReader);
// src: GUESS (confidence: low) [0x00900910]
int ReadAtMost_00900910(Reader_00904150* pReader, int iAt, int iSize, void* pBuffer);
// src: GUESS (confidence: low) [0x009008d0]
bool GetSize_009008d0(Reader_00904150* pReader, int* piSize);

// src: GUESS (confidence: low) [0x00900980]
Reader_00904150* CreateMemoryReader_00900980(int MemorySize, const void* Memory)
{
    if (!(MemorySize >= 0))
    {
        Report_00915270(3, 17, g_szFile_00a0160c, 73, g_szNotTrue_00a015fc, "MemorySize >= 0");
        return 0;
    }
    if (!(Memory != 0 || MemorySize == 0))
    {
        Report_00915270(3, 17, g_szFile_00a01660, 74, g_szNotTrue_00a01650, "Memory != 0 || MemorySize == 0");
        return 0;
    }
    Reader_00904150* pReader =
        (Reader_00904150*)g_pfnAlloc_00b447c4(g_szFile_00a01684, 76, 4, sizeof(Reader_00904150));
    if (pReader)
    {
        InitializeReader_00904150(Close_009008b0, ReadAtMost_00900910, GetSize_009008d0, *pReader);
        pReader->m_iMemorySize = MemorySize;
        pReader->m_pMemory = Memory;
    }
    return pReader;
}

// Stands in for the caller.
__declspec(dllexport) Reader_00904150* CallCreate_00900980(int MemorySize, const void* Memory)
{
    return CreateMemoryReader_00900980(MemorySize, Memory);
}
