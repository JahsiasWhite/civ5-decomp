// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on the wide string's assignment and on the buffer's constructor, so that the locals keep the original's places.
// Whether there is a file or folder with this name; it may be written with slashes of either kind.
// src: LIB
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesW(const wchar_t* szFile);
// src: GUESS (confidence: low)
struct StringData_0046d6d0
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: SDK [0x060274cc]
extern "C" StringData_0046d6d0 s_FStringWInitData;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: LIB
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// The game's wide string: a pointer to its characters, with a small header just before them.
// src: SDK
class FStringW
{
public:
    // src: SDK
    __forceinline FStringW() { m_pszString = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK
    __forceinline ~FStringW()
    {
        StringData_0046d6d0* pkData = (StringData_0046d6d0*)m_pszString - 1;
        if (pkData && pkData != &s_FStringWInitData && pkData->m_sFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: SDK [0x0045e2e0]
    __declspec(noalias) const FStringW& operator=(const wchar_t* lpszSource);
    // src: SDK [0x0045e360]
    const FStringW& operator+=(const FStringW& strSource);
    // src: SDK [0x004615b0]
    void CopySystemLocale(const char* lpszSource);

    // src: SDK
    wchar_t* m_pszString;
};
struct String_00464ce0;
struct Buffer_00464ce0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    __declspec(noalias) Buffer_00464ce0(String_00464ce0& kString);

    StringData_0046d6d0 m_kData;  // src: GUESS (confidence: low)
    unsigned int m_auiText[131];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
// The name to look for, beside the room to work it out in.
struct Local_0046d6d0
{
    Local_0046d6d0() : m_kBuffer((String_00464ce0&)m_strFile) {}
    int m_i00;  // src: GUESS (confidence: low)
    FStringW m_strFile;  // src: GUESS (confidence: low)
    Buffer_00464ce0 m_kBuffer;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0046d6d0]
bool FileExists_0046d6d0(const wchar_t* szFile)
{
    Local_0046d6d0 kLocal;
    FStringW& strFile = kLocal.m_strFile;
    strFile = szFile;
    wchar_t* szEnd = strFile.m_pszString + ((StringData_0046d6d0*)strFile.m_pszString - 1)->m_iLength;
    for (wchar_t* sz = strFile.m_pszString; sz < szEnd; ++sz)
    {
        if (*sz == L'/')
            *sz = L'\\';
    }
    return GetFileAttributesW(strFile.m_pszString) != 0xffffffff;
}
