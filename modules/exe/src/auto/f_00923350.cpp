// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for other callers that the original link had, so the linker doesn't specialise the text argument; the second one takes the address of 0x009037c0, so that keeps the normal calling convention.
// Adds a line of text to the end of a file.

// Writes through Granny.
// src: GUESS (confidence: low)
struct Writer_00907510
{
    void (*m_pfnDelete)(Writer_00907510*);                          // src: GUESS (confidence: medium)
    int (*m_pfnSeek)(Writer_00907510*, int iOffset, int iOrigin);   // src: GUESS (confidence: medium)
    void (*m_pfnWrite)(Writer_00907510*, int iSize, const void* p); // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x009037c0]
Writer_00907510* CreateWriter_009037c0(const char* szFileName, bool bErase);
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// "..\granny_file_operations.cpp", "%s is not allowed to be NULL", "FileName"
// src: EXE [0x009fc9a8]
extern const char g_szFile_009fc9a8[];
// src: EXE [0x009fc988]
extern const char g_szNullFormat_009fc988[];
// src: EXE [0x009fc97c]
extern const char g_szFileName_009fc97c[];
// "..\granny_file_operations.cpp", "%s is not allowed to be NULL", "String"
// src: EXE [0x009fc9f0]
extern const char g_szFile_009fc9f0[];
// src: EXE [0x009fc9d0]
extern const char g_szNullFormat_009fc9d0[];
// src: EXE [0x009fc9c8]
extern const char g_szString_009fc9c8[];
// A line break.
// src: EXE [0x009fca10]
extern const char g_szNewLine_009fca10[];

// src: GUESS (confidence: medium)
inline int StringLength_00923350(const char* sz)
{
    int i = 0;
    while (sz[i])
        ++i;
    return i;
}

// src: GUESS (confidence: medium) [0x00923350]
bool AppendLine_00923350(const char* szFileName, const char* szText)
{
    if (!szFileName)
    {
        Report_00915270(3, 60, g_szFile_009fc9a8, 28, g_szNullFormat_009fc988, g_szFileName_009fc97c);
        return false;
    }
    if (!szText)
    {
        Report_00915270(3, 60, g_szFile_009fc9f0, 29, g_szNullFormat_009fc9d0, g_szString_009fc9c8);
        return false;
    }
    Writer_00907510* pkWriter = CreateWriter_009037c0(szFileName, false);
    if (!pkWriter)
        return false;
    pkWriter->m_pfnSeek(pkWriter, 0, 1);
    pkWriter->m_pfnWrite(pkWriter, StringLength_00923350(szText), szText);
    pkWriter->m_pfnWrite(pkWriter, 1, g_szNewLine_009fca10);
    pkWriter->m_pfnDelete(pkWriter);
    return true;
}

// Stands in for other callers.
// src: GUESS (confidence: low)
__declspec(dllexport) bool Call_00923350(const char* const* ppszText)
{
    return AppendLine_00923350(ppszText[0], ppszText[1]);
}

// Stands in for a use of the function's address.
// src: GUESS (confidence: low)
typedef Writer_00907510* (*CreateFunction_00923350)(const char* szFileName, bool bErase);
// src: GUESS (confidence: low)
__declspec(dllexport) CreateFunction_00923350 Address_009037c0()
{
    return CreateWriter_009037c0;
}
