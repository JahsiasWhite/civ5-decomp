// c5d-cflags: -/EHsc
// Opens a file for writing through Granny: an empty one, or one that keeps what is in it.
#define WIN32_LEAN_AND_MEAN
#include "Writer_00907510.h"

// This file's name, as passed for each message.
// src: GUESS (confidence: low) [0x00a03540]
extern const char g_szFile_00a03540[];
// src: GUESS (confidence: low) [0x00a0356c]
extern const char g_szFile_00a0356c[];
// src: GUESS (confidence: low) [0x008f64c0]
void LogLastError_008f64c0(const char* szFile, int iLine, const char* szFunction);
// src: GUESS (confidence: low) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);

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
