// Granny's file size query: writes the size to *SizeVar, or logs why it can't.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// This file's own copies of the message and of its name.
// src: EXE [0x00a01468]
extern const char g_szNotNull_00a01468[];

// src: EXE [0x00a014e8]
extern const char g_szFile_00a014e8[];

// src: GUESS (confidence: low) [0x00915270]
void Report_0091fae0(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct FileReader_00900790
{
    int m_ai00[3];   // src: GUESS (confidence: low)
    HANDLE m_hFile;  // +0x0c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00900790]
bool GetReaderSize_00900790(FileReader_00900790* pReader, int* SizeVar)
{
    if (!SizeVar)
    {
        Report_0091fae0(3, 17, "..\\win32_granny_file_reader.cpp", 72, g_szNotNull_00a01468, "SizeVar");
        return false;
    }
    DWORD dwSize = GetFileSize(pReader->m_hFile, 0);
    if (dwSize != INVALID_FILE_SIZE)
    {
        __int64 iSize = dwSize;
        if (iSize >= -2147483647i64 - 1 && iSize <= 2147483647i64)
        {
            *SizeVar = (int)iSize;
            return true;
        }
        Report_0091fae0(3, 17, g_szFile_00a014e8, 79, "%s %I64d is out of range for int%d %s",
                        "FileSize", iSize, 32, "*SizeVar");
    }
    return false;
}
