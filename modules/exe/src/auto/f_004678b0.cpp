// c5d-cflags: -/EHsc
// The destructor of a file that has a name: lets go of the name's two forms, then closes the file.
// c5d-review: the unused 8-byte-aligned local reproduces the original's 8-byte aligned frame (as in f_0040a6b0.cpp); what
// the real code had there is unknown.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class FStringA_004678b0
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low)
    ~FStringA_004678b0();
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA_004678b0::Data s_FStringAInitData; // src: SDK [0x060274bc]
// The empty text after it.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_004678b0[];

// src: GUESS (confidence: low)
__forceinline FStringA_004678b0::~FStringA_004678b0()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = g_szEmpty_004678b0;
}

// FireWorks' wide string; only what this file needs.
// src: GUESS (confidence: low)
class FStringW_004678b0
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low)
    ~FStringW_004678b0();
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    wchar_t* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringW_004678b0::Data s_FStringWInitData; // src: SDK [0x060274cc]
// The empty wide text after it.
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// src: GUESS (confidence: low)
__forceinline FStringW_004678b0::~FStringW_004678b0()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringWInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = g_wszEmpty_00489900;
}

// The part under every file.
// src: GUESS (confidence: low)
class FileBase_00444310
{
public:
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~FileBase_00444310();
    char m_ac004[0x244];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_004678b0 : public FileBase_00444310
{
public:
    // src: GUESS (confidence: low)
    virtual ~File_004678b0() { Close(); }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
};
// src: GUESS (confidence: low)
class NamedFile_004678b0 : public File_004678b0
{
public:
    // src: GUESS (confidence: low) [0x004678b0]
    virtual ~NamedFile_004678b0();

private:
    FStringA_004678b0 m_strName;   // +0x248, src: GUESS (confidence: low)
    FStringW_004678b0 m_strNameW;  // +0x24c, src: GUESS (confidence: low)
};

NamedFile_004678b0::~NamedFile_004678b0()
{
    __declspec(align(8)) char acUnused[8];
    (void)acUnused;
}
