// c5d-cflags: -/EHsc
// Gives the time at which a file was last written to.
#include <windows.h>

// src: GUESS (confidence: medium)
struct FileTime_0079c100 : public _FILETIME
{
    // src: GUESS (confidence: low)
    __forceinline FileTime_0079c100() {}
};

// The characters of every empty wide string.
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// A wide string; only what a file needs of it.
// src: GUESS (confidence: low)
class Path_00461b30
{
public:
    // src: GUESS (confidence: low)
    __forceinline Path_00461b30() : m_pszData(g_wszEmpty_00489900) {}

    wchar_t* m_pszData;  // src: GUESS (confidence: medium)
};
// Room inside the file object for the characters of its path.
// src: GUESS (confidence: medium)
class PathBuffer_00461b30
{
public:
    // src: GUESS (confidence: medium) [0x00464ce0]
    PathBuffer_00461b30(Path_00461b30& strUser);

private:
    int m_ai00[0x88];  // src: GUESS (confidence: low)
};

// The engine's file class over a Windows handle.
// src: EXE (RTTI)
class FFileIO
{
public:
    // src: GUESS (confidence: medium)
    __forceinline FFileIO() : m_kBuffer(m_strPath)
    {
        m_hFile = 0;
        m_i0c = 0;
    }
    // src: GUESS (confidence: medium) [0x00444310]
    virtual ~FFileIO();

    int m_i04;                      // src: GUESS (confidence: low)
    void* m_hFile;                  // src: GUESS (confidence: high)
    int m_i0c;                      // src: GUESS (confidence: low)
    Path_00461b30 m_strPath;        // src: GUESS (confidence: medium)
    PathBuffer_00461b30 m_kBuffer;  // src: GUESS (confidence: medium)
};
// The file class that the game uses.
// src: EXE (RTTI)
class FFile : public FFileIO
{
public:
    // src: GUESS (confidence: medium) [0x00461b30]
    FFile(const wchar_t* pszPath, int iAccess, unsigned int uiShare, unsigned int uiFlags);
    // src: GUESS (confidence: medium)
    virtual ~FFile() { Close(); }
    // src: GUESS (confidence: medium) [0x00461dd0]
    int Open(const wchar_t* pszPath, int iAccess, unsigned int uiShare, unsigned int uiFlags);
    // src: GUESS (confidence: medium) [0x00461ba0]
    void Close();
    // src: GUESS (confidence: low)
    __forceinline void GetWriteTime(FILETIME* pkResult) const
    {
        FILETIME kTime;
        GetFileTime(m_hFile, 0, 0, &kTime);
        *pkResult = kTime;
    }

private:
    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00462990]
FileTime_0079c100 GetWriteTime_00462990(const wchar_t* pszPath)
{
    FFile kFile(pszPath, 1, 0, 0);
    FileTime_0079c100 kResult;
    kFile.GetWriteTime(&kResult);
    kFile.Close();
    return kResult;
}
