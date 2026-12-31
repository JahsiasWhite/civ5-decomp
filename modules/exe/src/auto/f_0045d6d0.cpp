// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x00511950 and 24 others), so the linker sees that the
// writer lies in an 8-byte aligned frame, which the original's stack layout shows.
// Constructor of a writer that collects its output for a file: starts out empty and opens the file if there is a name for
// it. The version for wide names is f_00794060.cpp.

// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_0045e1f0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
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
// Room inside the file object for the characters of its path. Its constructor is in f_00461b30.cpp.
// src: GUESS (confidence: medium)
class PathBuffer_00461b30
{
public:
    // src: GUESS (confidence: medium) [0x00464ce0]
    PathBuffer_00461b30(Path_00461b30& strUser);

private:
    FStringWData_0045e1f0 m_kHeader;  // src: GUESS (confidence: medium)
    wchar_t m_awcText[260];           // src: GUESS (confidence: medium)
    int m_ai214[3];                   // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: medium)
    __forceinline FFile()
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: medium) [0x0045a1c0]
    virtual ~FFile();

private:
    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};

// The name its callers use, such as f_0058c340.cpp.
// src: GUESS (confidence: low)
class Contents_0058c340
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    Contents_0058c340(const char* szFile);
    // src: GUESS (confidence: low) [0x0046cb40]
    virtual void Write();
    // src: GUESS (confidence: low) [0x0045d7c0]
    void SetFile(const char* szFile);

private:
    char m_ac00004[0x1000c];
    char* m_pcEnd;  // +0x10010, src: GUESS (confidence: low)
    FFile m_kFile;  // +0x10014, src: GUESS (confidence: low)
};

Contents_0058c340::Contents_0058c340(const char* szFile)
{
    m_pcEnd = 0;
    if (szFile && *szFile)
        SetFile(szFile);
}

// src: GUESS (confidence: low)
void UseWriter_0045d6d0(Contents_0058c340* pkWriter);

// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_0045d6d0(const char* szFile)
{
    __declspec(align(8)) Contents_0058c340 kWriter(szFile);
    UseWriter_0045d6d0(&kWriter);
}
