// c5d-cflags: -/EHsc
// c5d-review: the path buffer's constructor (0x00464ce0) stands here with its body, as f_00464ce0.cpp has it: the linker has to see
// that an 8-byte aligned local lies somewhere below this constructor. #pragma comment keeps its ordinary calling convention.
// c5d-review: the exported caller only stands in for the constructor's other real one. Without it the linker sees a single
// caller, with fixed numbers, and builds those into the constructor. Its aligned frame is what the original's stack layout shows.
// Constructor of the engine's file class: starts out with an empty path and opens the file if it gets a name.
#include <stdlib.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_0045e1f0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// The block that every empty string shares.
// src: SDK [0x060274cc]
extern "C" FStringWData_0045e1f0 s_FStringWInitData;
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
    // src: SDK (FString.h)
    __forceinline void Release()
    {
        FStringWData_0045e1f0* pBlock = (FStringWData_0045e1f0*)m_pszData - 1;
        if (pBlock != 0 && pBlock != &s_FStringWInitData && pBlock->m_bFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
    }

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
    // src: GUESS (confidence: medium) [0x00461b30]
    FFile(const wchar_t* pszPath, int iAccess, unsigned int uiShare, unsigned int uiFlags);
    // src: GUESS (confidence: medium)
    virtual ~FFile() { Close(); }
    // src: GUESS (confidence: medium) [0x00461dd0]
    int Open(const wchar_t* pszPath, int iAccess, unsigned int uiShare, unsigned int uiFlags);
    // src: GUESS (confidence: medium) [0x00461ba0]
    void Close();

private:
    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};

PathBuffer_00461b30::PathBuffer_00461b30(Path_00461b30& strUser)
{
    m_kHeader.m_bLocked = 0;
    m_kHeader.m_bFixed = 1;
    m_kHeader.m_iAllocLength = 260;
    m_kHeader.m_iDataLength = 0;
    m_awcText[0] = 0;
    strUser.Release();
    strUser.m_pszData = m_awcText;
}
#pragma comment(linker, "/include:??0PathBuffer_00461b30@@QAE@AAVPath_00461b30@@@Z")

FFile::FFile(const wchar_t* pszPath, int iAccess, unsigned int uiShare, unsigned int uiFlags)
{
    m_i238 = 0;
    m_i23c = 0;
    if (pszPath)
        Open(pszPath, iAccess, uiShare, uiFlags);
    m_i234 = 0;
}

// src: GUESS (confidence: low)
void UseFile_00461b30(FFile* pkFile);

// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_00461b30(const wchar_t* pszPath, int iAccess, unsigned int uiShare, unsigned int uiFlags)
{
    __declspec(align(8)) FFile kFile(pszPath, iAccess, uiShare, uiFlags);
    UseFile_00461b30(&kFile);
}
