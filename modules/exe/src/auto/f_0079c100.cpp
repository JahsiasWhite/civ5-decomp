// c5d-cflags: -/EHsc -/GL +/GS-
// Finds the newest saved game in the folder of single-player saves (or the one for saves with mods) and returns its path (an empty one if there is none).

#include <string.h>

// src: GUESS (confidence: low)
struct _FILETIME
{
    unsigned long dwLowDateTime;  // src: GUESS (confidence: low)
    unsigned long dwHighDateTime;  // src: GUESS (confidence: low)
};
// src: LIB
extern "C" __declspec(dllimport) long __stdcall CompareFileTime(const _FILETIME* pkFirst, const _FILETIME* pkSecond);

// src: EXE [0x009a759c]
extern const wchar_t g_wszPattern_009a759c[];

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
struct FileTime_0079c100 : public _FILETIME
{
    // src: GUESS (confidence: low)
    __forceinline FileTime_0079c100() {}
};
// When a file was last written.
// src: GUESS (confidence: low) [0x00462990]
FileTime_0079c100 GetWriteTime_00462990(const wchar_t* szFile);

// src: GUESS (confidence: low)
struct StringHeader_0079c100
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0079c100
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0079c100() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~String_0079c100()
    {
        StringHeader_0079c100* pBlock = (StringHeader_0079c100*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline String_0079c100& operator=(const String_0079c100& kOther)
    {
        Copy(kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const wchar_t* szText) { SetAt(GetLength(), szText ? wcslen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x00460cd0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x004605e0]
    void SetAt(int iAt, int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Names_0079c100
{
    // src: GUESS (confidence: low)
    __forceinline Names_0079c100() : m_pFirst(0), m_pLast(0), m_pEnd(0) { Reserve(0); }
    // src: GUESS (confidence: low) [0x00465120]
    void Reserve(unsigned int uiNames);

    int m_iUnused;  // src: GUESS (confidence: low)
    String_0079c100* m_pFirst;  // src: GUESS (confidence: low)
    String_0079c100* m_pLast;  // src: GUESS (confidence: low)
    String_0079c100* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lines_0079c100
{
    // src: GUESS (confidence: low)
    __forceinline Lines_0079c100() : m_pFirst(0), m_pLast(0), m_pEnd(0), m_iLines(0) {}

    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    int m_iLines;  // src: GUESS (confidence: low)
};
// Looks for files in a folder; the full path is made when one asks for it.
// src: GUESS (confidence: low)
class FileSearch_0079c100
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileSearch_0079c100() : m_i2c(0) {}
    // src: GUESS (confidence: low) [0x00477590]
    ~FileSearch_0079c100();
    // src: GUESS (confidence: low) [0x0047ea50]
    void Search(const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_kNames.m_pLast - m_kNames.m_pFirst; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetName(unsigned int ui) const { return m_kNames.m_pFirst[ui].c_str(); }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetPath(unsigned int ui)
    {
        if (ui != m_uiCurrent)
        {
            m_strPath.Truncate(m_strFolder.GetLength());
            const String_0079c100& strName = m_kNames.m_pFirst[ui];
            m_strPath.SetAt(m_strPath.GetLength(), strName.GetLength(), strName.c_str(), 0);
            m_uiCurrent = ui;
        }
        return m_strPath.c_str();
    }

    Lines_0079c100 m_kLines;  // src: GUESS (confidence: low)
    String_0079c100 m_strFolder;  // src: GUESS (confidence: low)
    String_0079c100 m_strPath;  // src: GUESS (confidence: low)
    Names_0079c100 m_kNames;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
};

// A path, with two things that are shared by its copies.
// src: GUESS (confidence: low)
class Path_0079c100
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_0079c100();
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_0079c100(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6980]
    Path_0079c100(const Path_0079c100& kOther);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079c100();
    // src: GUESS (confidence: low) [0x004d6e90]
    Path_0079c100& operator=(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d69e0]
    Path_0079c100& operator=(const Path_0079c100& kOther);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    wchar_t m_awcPath[260];  // src: GUESS (confidence: low)
    int m_ai208[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mods_0079c100
{
public:
    // src: GUESS (confidence: low) [0x007aeb90]
    bool AnyActiveModAffectsSavedGames();
};
// src: GUESS (confidence: low)
class Folders_0079c100
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
struct EngineOwner_0079c100
{
    // src: GUESS (confidence: low)
    __forceinline Mods_0079c100* GetMods() { return &m_kMods; }
    // src: GUESS (confidence: low)
    __forceinline Folders_0079c100* GetFolders() { return &m_kFolders; }
    // src: GUESS (confidence: low)
    __forceinline bool HasFlag9() const { return (m_uiFlags >> 9 & 1) != 0; }
    char m_ac000[0x30];  // src: GUESS (confidence: low)
    Folders_0079c100 m_kFolders;    // src: GUESS (confidence: low), +0x030
    char m_ac031[0x938 - 0x31];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // src: GUESS (confidence: low), +0x938
    char m_ac93c[0xabc - 0x93c];  // src: GUESS (confidence: low)
    Mods_0079c100 m_kMods;          // src: GUESS (confidence: low), +0xabc
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0079c100* g_pEngineOwner_0079c100;

// src: GUESS (confidence: low) [0x0079c100]
Path_0079c100 FindNewestSave_0079c100()
{
    Path_0079c100 kNewest;
    const bool bMods = g_pEngineOwner_0079c100->GetMods()->AnyActiveModAffectsSavedGames();
    const int iFolder = bMods ? 0xf : 7;
    Path_0079c100 kFolder(g_pEngineOwner_0079c100->GetFolders()->GetFolder(iFolder));
    FileSearch_0079c100 kSearch;
    kSearch.Search(kFolder.c_str(), g_wszPattern_009a759c, 2);
    const unsigned int uiFiles = kSearch.GetSize();
    if (uiFiles > 0)
    {
        Path_0079c100 kPath(kSearch.GetPath(0));
        kNewest = kPath;
        FileTime_0079c100 kNewestTime;
        kNewestTime = GetWriteTime_00462990(kPath.c_str());
        for (unsigned int ui = 1; ui < uiFiles; ++ui)
        {
            kPath = kSearch.GetPath(ui);
            FileTime_0079c100 kTime = GetWriteTime_00462990(kPath.c_str());
            if (CompareFileTime(&kTime, &kNewestTime) == 1)
            {
                kNewest = kPath;
                kNewestTime = kTime;
            }
        }
    }
    return kNewest;
}
