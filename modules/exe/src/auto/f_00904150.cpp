// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// Sets up a Granny file reader: its functions, after a check that each of them is there.

// src: GUESS (confidence: low) [0x00915270]
void Report_00915270(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00a05000]
extern const char g_szNotNull_00a05000[];
// src: GUESS (confidence: low) [0x00a05020]
extern const char g_szFile_00a05020[];
// src: GUESS (confidence: low) [0x00a05050]
extern const char g_szNotNull_00a05050[];
// src: GUESS (confidence: low) [0x00a05070]
extern const char g_szFile_00a05070[];
// src: GUESS (confidence: low) [0x00a050a4]
extern const char g_szNotNull_00a050a4[];
// src: GUESS (confidence: low) [0x00a050c4]
extern const char g_szFile_00a050c4[];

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
};
// src: GUESS (confidence: low) [0x00904150]
bool InitializeReader_00904150(Close_00904150 CloseFileReaderCallback, ReadAtMost_00904150 ReadAtMostCallback,
                               GetSize_00904150 GetReaderSizeCallback, Reader_00904150& Reader);

bool InitializeReader_00904150(Close_00904150 CloseFileReaderCallback, ReadAtMost_00904150 ReadAtMostCallback,
                               GetSize_00904150 GetReaderSizeCallback, Reader_00904150& Reader);
// src: GUESS (confidence: low) [0x009008b0]
void Close_009008b0(Reader_00904150* pReader);
// src: GUESS (confidence: low) [0x00900910]
int ReadAtMost_00900910(Reader_00904150* pReader, int iAt, int iSize, void* pBuffer);
// src: GUESS (confidence: low) [0x009008d0]
bool GetSize_009008d0(Reader_00904150* pReader, int* piSize);

bool InitializeReader_00904150(Close_00904150 CloseFileReaderCallback, ReadAtMost_00904150 ReadAtMostCallback,
                               GetSize_00904150 GetReaderSizeCallback, Reader_00904150& Reader)
{
    if (!CloseFileReaderCallback)
    {
        Report_00915270(3, 17, g_szFile_00a05020, 25, g_szNotNull_00a05000, "CloseFileReaderCallback");
        return false;
    }
    if (!ReadAtMostCallback)
    {
        Report_00915270(3, 17, g_szFile_00a05070, 26, g_szNotNull_00a05050, "ReadAtMostCallback");
        return false;
    }
    if (!GetReaderSizeCallback)
    {
        Report_00915270(3, 17, g_szFile_00a050c4, 27, g_szNotNull_00a050a4, "GetReaderSizeCallback");
        return false;
    }
    Reader.m_pfnClose = CloseFileReaderCallback;
    Reader.m_pfnReadAtMost = ReadAtMostCallback;
    Reader.m_pfnGetSize = GetReaderSizeCallback;
    return true;
}

// Stands in for the callers.
__declspec(dllexport) bool CallInitialize_00904150(Close_00904150 pClose, ReadAtMost_00904150 pReadAtMost, GetSize_00904150 pGetSize,
                                                   Reader_00904150& Reader)
{
    return InitializeReader_00904150(pClose, pReadAtMost, pGetSize, Reader);
}
