// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// Sets up a Granny file writer: its functions, after a check that each of them is there.

// src: GUESS (confidence: low) [0x00915270]
void Report_00915270(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Writer_00907510;
// src: GUESS (confidence: low)
typedef void (*Function_00907510)(Writer_00907510*);
// src: GUESS (confidence: low)
struct Writer_00907510
{
    Function_00907510 m_pfnDeleteFileWriter;  // src: GUESS (confidence: low)
    Function_00907510 m_pfnSeekWriter;  // src: GUESS (confidence: low)
    Function_00907510 m_pfnWrite;  // src: GUESS (confidence: low)
    Function_00907510 m_pfnBeginCRC;  // src: GUESS (confidence: low)
    Function_00907510 m_pfnEndCRC;  // src: GUESS (confidence: low)
    bool m_bCRC;                 // src: GUESS (confidence: low)
    int m_iCRC;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00903710]
void DeleteFileWriter_00903710(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00a07558]
extern const char g_szNotNull_00a07558[];
// src: GUESS (confidence: low) [0x00a07578]
extern const char g_szFile_00a07578[];
// src: GUESS (confidence: low) [0x00903750]
void SeekWriter_00903750(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00a075a8]
extern const char g_szNotNull_00a075a8[];
// src: GUESS (confidence: low) [0x00a075c8]
extern const char g_szFile_00a075c8[];
// src: GUESS (confidence: low) [0x00903680]
void Write_00903680(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00a075f4]
extern const char g_szNotNull_00a075f4[];
// src: GUESS (confidence: low) [0x00a07614]
extern const char g_szFile_00a07614[];
// src: GUESS (confidence: low) [0x00903670]
void BeginCRC_00903670(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00a07644]
extern const char g_szNotNull_00a07644[];
// src: GUESS (confidence: low) [0x00a07664]
extern const char g_szFile_00a07664[];
// src: GUESS (confidence: low) [0x00903650]
void EndCRC_00903650(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00a07690]
extern const char g_szNotNull_00a07690[];
// src: GUESS (confidence: low) [0x00a076b0]
extern const char g_szFile_00a076b0[];

// src: GUESS (confidence: low) [0x00907510]
bool InitializeWriter_00907510(Function_00907510 pDeleteFileWriter, Function_00907510 pSeekWriter, Function_00907510 pWrite,
                               Function_00907510 pBeginCRC, Function_00907510 pEndCRC, Writer_00907510& kWriter)
{
    if (!pDeleteFileWriter)
    {
        Report_00915270(3, 16, g_szFile_00a07578, 0x1c, g_szNotNull_00a07558, "DeleteFileWriterCallback");
        return false;
    }
    if (!pSeekWriter)
    {
        Report_00915270(3, 16, g_szFile_00a075c8, 0x1d, g_szNotNull_00a075a8, "SeekWriterCallback");
        return false;
    }
    if (!pWrite)
    {
        Report_00915270(3, 16, g_szFile_00a07614, 0x1e, g_szNotNull_00a075f4, "WriteCallback");
        return false;
    }
    if (!pBeginCRC)
    {
        Report_00915270(3, 16, g_szFile_00a07664, 0x1f, g_szNotNull_00a07644, "BeginCRCCallback");
        return false;
    }
    if (!pEndCRC)
    {
        Report_00915270(3, 16, g_szFile_00a076b0, 0x20, g_szNotNull_00a07690, "EndCRCCallback");
        return false;
    }
    kWriter.m_pfnDeleteFileWriter = pDeleteFileWriter;
    kWriter.m_pfnSeekWriter = pSeekWriter;
    kWriter.m_pfnWrite = pWrite;
    kWriter.m_pfnBeginCRC = pBeginCRC;
    kWriter.m_pfnEndCRC = pEndCRC;
    kWriter.m_bCRC = false;
    kWriter.m_iCRC = 0;
    return true;
}

// Stands in for the caller.
__declspec(dllexport) bool CallInitialize_00907510(Writer_00907510& kWriter)
{
    return InitializeWriter_00907510(DeleteFileWriter_00903710, SeekWriter_00903750, Write_00903680, BeginCRC_00903670, EndCRC_00903650, kWriter);
}
