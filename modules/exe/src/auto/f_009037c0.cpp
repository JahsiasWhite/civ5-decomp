// c5d-cflags: -/EHsc
// Opens a file for writing through Granny: an empty one, or one that keeps what is in it.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// This file's name, as passed for each message.
// src: GUESS (confidence: low) [0x00a03540]
extern const char g_szFile_00a03540[];
// src: GUESS (confidence: low) [0x00a0356c]
extern const char g_szFile_00a0356c[];
// src: GUESS (confidence: low) [0x008f64c0]
void LogLastError_008f64c0(const char* szFile, int iLine, const char* szFunction);
// src: GUESS (confidence: low) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);

// src: GUESS (confidence: low)
struct Writer_00907510;
// src: GUESS (confidence: low)
typedef void (*Function_00907510)(Writer_00907510*);
// src: GUESS (confidence: low)
struct Writer_00907510
{
    Function_00907510 m_apfn[5];  // src: GUESS (confidence: low)
    bool m_bCRC;                  // src: GUESS (confidence: low)
    int m_iCRC;                   // src: GUESS (confidence: low)
    HANDLE m_hFile;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00903710]
void DeleteFileWriter_00903710(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00903750]
void SeekWriter_00903750(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00903680]
void Write_00903680(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00903670]
void BeginCRC_00903670(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00903650]
void EndCRC_00903650(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00907510]
bool InitializeWriter_00907510(Function_00907510 pDeleteFileWriter, Function_00907510 pSeekWriter, Function_00907510 pWrite,
                               Function_00907510 pBeginCRC, Function_00907510 pEndCRC, Writer_00907510& kWriter);

// src: GUESS (confidence: low) [0x009037c0]
Writer_00907510* CreateWriter_009037c0(const char* szFileName, bool bErase)
{
    HANDLE hFile = CreateFileA(szFileName, GENERIC_WRITE, 0, 0, bErase ? CREATE_ALWAYS : OPEN_ALWAYS,
                               FILE_ATTRIBUTE_NORMAL, 0);
    if (hFile != INVALID_HANDLE_VALUE)
    {
        Writer_00907510* pWriter = (Writer_00907510*)g_pfnAlloc_00b447c4(g_szFile_00a03540, 132, 4,
                                                                         sizeof(Writer_00907510));
        if (pWriter)
        {
            InitializeWriter_00907510(DeleteFileWriter_00903710, SeekWriter_00903750, Write_00903680, BeginCRC_00903670,
                                      EndCRC_00903650, *pWriter);
            pWriter->m_hFile = hFile;
            return pWriter;
        }
        CloseHandle(hFile);
    }
    else
    {
        LogLastError_008f64c0(g_szFile_00a0356c, 152, "CreateFile");
    }
    return 0;
}
