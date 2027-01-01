// c5d-cflags: -/EHsc +/GS-
// c5d-review: AlignFrame_0046dc00 gives the function the original's 8-byte aligned frame (as in f_0045dc20.cpp).
// c5d-review: noalias on the wide string's assignment and on the buffer's constructor: the original does not read again
// what it already has in registers after these calls.
// c5d-review: the exported caller only stands in for the real ones (0x00477b60), so the linker picks the calling convention;
// it has an 8-byte aligned frame, which the original's stack layout shows. It also calls ReportLastError with other arguments,
// so that the linker doesn't move this function's constants into it.
// Moves or renames a file; both names may be written with slashes of either kind. Gives 1 if that failed, after reporting
// the system's error, and 0 otherwise.

// src: LIB
extern "C" __declspec(dllimport) int __stdcall MoveFileW(const wchar_t* szFrom, const wchar_t* szTo);
// src: LIB
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// src: EXE [0x009f8ec0]
extern const char g_szFile_009f8ec0[];

// src: GUESS (confidence: low)
struct StringData_0046dc00
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sLocked;   // src: GUESS (confidence: low)
    short m_sFixed;    // src: GUESS (confidence: low)
};
// src: SDK [0x060274cc]
extern "C" StringData_0046dc00 s_FStringWInitData;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: medium) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szText);

// src: SDK
class WideString_0046dc00
{
public:
    // src: SDK [0x0045e2e0]
    __declspec(noalias) const WideString_0046dc00& operator=(const wchar_t* lpszSource);
};
// The game's wide string: a pointer to its characters, with a small header just before them.
// src: GUESS (confidence: low)
struct String_00464ce0
{
    // src: GUESS (confidence: low)
    __forceinline String_00464ce0() { m_szText = (wchar_t*)&g_wszEmpty_00489900; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00464ce0()
    {
        StringData_0046dc00* pkData = (StringData_0046dc00*)m_szText - 1;
        if (pkData && pkData != &s_FStringWInitData && pkData->m_sFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: GUESS (confidence: low)
    // The result is how many characters were replaced.
    __forceinline int Replace_0046dc00(wchar_t cOld, wchar_t cNew)
    {
        int iCount = 0;
        if (cOld != cNew)
        {
            wchar_t* pwc = m_szText;
            wchar_t* pwcEnd = pwc + ((const StringData_0046dc00*)m_szText)[-1].m_iLength;
            while (pwc < pwcEnd)
            {
                if (*pwc == cOld)
                {
                    *pwc = cNew;
                    ++iCount;
                }
                ++pwc;
            }
        }
        return iCount;
    }

    wchar_t* m_szText;  // src: GUESS (confidence: low)
};
// Room for 260 characters next to a string.
// src: GUESS (confidence: low)
struct Buffer_00464ce0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    __declspec(noalias) Buffer_00464ce0(String_00464ce0& kString);

    StringData_0046dc00 m_kData;  // src: GUESS (confidence: low)
    wchar_t m_awcText[260];       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static void AlignFrame_0046dc00()
{
    __declspec(align(8)) int iUnused = 0;
}

// src: GUESS (confidence: medium) [0x0046dc00]
int RenameFile_0046dc00(const wchar_t* szFrom, const wchar_t* szTo)
{
    AlignFrame_0046dc00();
    String_00464ce0 strFrom;
    Buffer_00464ce0 kFromBuffer(strFrom);
    String_00464ce0 strTo;
    Buffer_00464ce0 kToBuffer(strTo);
    (WideString_0046dc00&)strFrom = szFrom;
    strFrom.Replace_0046dc00(L'/', L'\\');
    (WideString_0046dc00&)strTo = szTo;
    strTo.Replace_0046dc00(L'/', L'\\');
    int iError;
    if (MoveFileW(strFrom.m_szText, strTo.m_szText))
        iError = 0;
    else
    {
        ReportLastError_0048f9b0(g_szFile_009f8ec0, 0xa48, 0);
        iError = 1;
    }
    return iError;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignedCaller_0046dc00(const wchar_t* szFrom, const wchar_t* szTo, const void** ppOut)
{
    ReportLastError_0048f9b0((const char*)ppOut[0], (int)ppOut[1], (const char*)ppOut[2]);
    __declspec(align(8)) int aiResults[2];
    aiResults[0] = RenameFile_0046dc00(szFrom, szTo);
    aiResults[1] = RenameFile_0046dc00(szTo, szFrom);
    ppOut[0] = (const void*)aiResults[0];
    ppOut[1] = *(const void**)aiResults;
    ppOut[2] = aiResults;
}
