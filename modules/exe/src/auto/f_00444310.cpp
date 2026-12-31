// c5d-cflags: -/EHsc
// Destructor of the engine's file class: closes the file and frees the characters of its path.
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
    // src: GUESS (confidence: medium)
    __forceinline ~Path_00461b30()
    {
        FStringWData_0045e1f0* pBlock = (FStringWData_0045e1f0*)m_pszData - 1;
        if (pBlock != 0 && pBlock != &s_FStringWInitData && pBlock->m_bFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        m_pszData = g_wszEmpty_00489900;
    }

    wchar_t* m_pszData;  // src: GUESS (confidence: medium)
};
// Room inside the file object for the characters of its path.
// src: GUESS (confidence: medium)
class PathBuffer_00461b30
{
    FStringWData_0045e1f0 m_kHeader;  // src: GUESS (confidence: medium)
    wchar_t m_awcText[260];           // src: GUESS (confidence: medium)
    int m_ai214[3];                   // src: GUESS (confidence: low)
};

// The interface of the engine's files.
// src: EXE (RTTI)
class FIFile
{
public:
    // src: GUESS (confidence: medium)
    virtual ~FIFile() {}
};
// The engine's file class over a Windows handle. Declared as in f_00461b30.cpp.
// src: EXE (RTTI)
class FFileIO : public FIFile
{
public:
    // src: GUESS (confidence: medium) [0x00444310]
    virtual ~FFileIO();
    // src: GUESS (confidence: medium) [0x0046cc70]
    int CloseHandles();

    int m_i04;                      // src: GUESS (confidence: low)
    void* m_hFile;                  // src: GUESS (confidence: high)
    int m_i0c;                      // src: GUESS (confidence: low)
    Path_00461b30 m_strPath;        // src: GUESS (confidence: medium)
    PathBuffer_00461b30 m_kBuffer;  // src: GUESS (confidence: medium)
};

FFileIO::~FFileIO()
{
    CloseHandles();
}
