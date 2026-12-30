// c5d-cflags: -/EHsc -/GL
// c5d-review: the buffer's constructor and CopySystemLocale are declared with __declspec(noalias), as in f_0046d850.cpp:
// the original does not read the text's address again after FindFolder. Its frame also has four unused bytes, m_iUnused.
// Finds a folder of the file system by its name: makes the name wide, then looks for that among the folders.
// src: GUESS (confidence: low)
struct StringData_0047f3a0
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sLocked;   // src: GUESS (confidence: low)
    short m_sFixed;    // src: GUESS (confidence: low)
};
// src: SDK [0x060274cc]
extern "C" StringData_0047f3a0 s_FStringWInitData;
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
        StringData_0047f3a0* pkData = (StringData_0047f3a0*)m_pszString - 1;
        if (pkData && pkData != &s_FStringWInitData && pkData->m_sFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: SDK [0x004615b0]
    __declspec(noalias) void CopySystemLocale(const char* lpszSource);

    // src: SDK
    wchar_t* m_pszString;
};
struct String_00464ce0;
// src: GUESS (confidence: low)
struct Buffer_00464ce0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    __declspec(noalias) Buffer_00464ce0(String_00464ce0& kString);

    StringData_0047f3a0 m_kData;   // src: GUESS (confidence: low)
    unsigned int m_auiText[131];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FixedString_0047fa50
{
    // src: GUESS (confidence: low)
    __forceinline FixedString_0047fa50() : m_kBuffer((String_00464ce0&)m_strText) {}

    int m_iUnused;               // src: GUESS (confidence: low)
    FStringW m_strText;          // src: GUESS (confidence: low)
    Buffer_00464ce0 m_kBuffer;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FileSystem_0047fa50
{
public:
    // src: GUESS (confidence: low) [0x0047fa50]
    int FindFolder(const char* szFolder);
    // src: GUESS (confidence: low) [0x0047fad0]
    static __declspec(noalias) int __stdcall FindFolder(const wchar_t* wszFolder);
};

int FileSystem_0047fa50::FindFolder(const char* szFolder)
{
    FixedString_0047fa50 strFolder;
    strFolder.m_strText.CopySystemLocale(szFolder);
    return FindFolder(strFolder.m_strText.m_pszString);
}
