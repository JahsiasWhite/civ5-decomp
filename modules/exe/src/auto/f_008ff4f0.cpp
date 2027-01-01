// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x008ff570 and 0x009046e0), so the compiler picks the calling convention.
// c5d-review: iUnused is never read: the original saves its registers before the checks, as for an 8-byte aligned frame; it stands for
// some aligned local that the compiler dropped.
// Granny's string copy.

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);
// "%s is not allowed to be NULL"
// src: EXE [0x009ff6b0]
extern const char g_szNotNull_009ff6b0[];
// "..\granny_string.cpp"
// src: EXE [0x009ff6d0]
extern const char g_szFile_009ff6d0[];
// "%s is not allowed to be NULL"
// src: EXE [0x009ff6ec]
extern const char g_szNotNull_009ff6ec[];
// "..\granny_string.cpp"
// src: EXE [0x009ff70c]
extern const char g_szFile_009ff70c[];

// Returns how many characters it copied, with the zero at the end.
// src: GUESS (confidence: medium) [0x008ff4f0]
static int CopyString_008ff4f0(const char* szFrom, char* szTo)
{
    __declspec(align(8)) int iUnused = 0;
    if (!szFrom)
    {
        Report_00915270(3, 20, g_szFile_009ff6d0, 413, g_szNotNull_009ff6b0, "From");
        return 0;
    }
    if (!szTo)
    {
        Report_00915270(3, 20, g_szFile_009ff70c, 414, g_szNotNull_009ff6ec, "To");
        return 0;
    }
    int iCount = 1;
    char c = *szFrom;
    *szTo = c;
    ++szFrom;
    ++szTo;
    while (c)
    {
        c = *szFrom;
        *szTo = c;
        ++iCount;
        ++szFrom;
        ++szTo;
    }
    return iCount;
}

// Stands in for the callers.
// src: GUESS (confidence: low)
__declspec(dllexport) int CallCopyString_008ff4f0(const char* szFrom, char* szTo)
{
    return CopyString_008ff4f0(szFrom, szTo) > 1;
}
