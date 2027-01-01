// c5d-cflags: -/GL -/EHsc
#define WIN32_LEAN_AND_MEAN
#include "Writer_00907510.h"

// src: GUESS (confidence: low) [0x008f64c0]
void LogLastError_008f64c0(const char* szFile, int iLine, const char* szFunction);
// src: GUESS (confidence: low) [0x009fc140]
extern const char g_szFile_009fc140[];

// src: GUESS (confidence: medium)
static inline DWORD SeekFile_00903750(HANDLE hFile, int iOffset, DWORD dwOrigin)
{
    return SetFilePointer(hFile, iOffset, 0, dwOrigin);
}

// The writer numbers end and current in the opposite order from Win32.
// src: GUESS (confidence: medium) [0x00903750]
int SeekWriter_00903750(Writer_00907510* pWriter, int iOffset, int iOrigin)
{
    DWORD dwPosition;
    switch (iOrigin)
    {
    case 0:
        dwPosition = SeekFile_00903750(pWriter->m_hFile, iOffset, FILE_BEGIN);
        break;
    case 1:
        dwPosition = SeekFile_00903750(pWriter->m_hFile, iOffset, FILE_END);
        break;
    case 2:
        dwPosition = SeekFile_00903750(pWriter->m_hFile, iOffset, FILE_CURRENT);
        break;
    default:
        return 0;
    }
    if (dwPosition == INVALID_SET_FILE_POINTER && GetLastError() != NO_ERROR)
        LogLastError_008f64c0(g_szFile_009fc140, 77, "SetFilePointer");
    return dwPosition;
}
