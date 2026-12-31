// c5d-cflags: -/EHsc
// c5d-review: the destructor (0x00467b40) stands here with its body: the linker has to see it to pick its registers.
// c5d-review: the unused 8-byte-aligned local in the destructor reproduces the original's aligned frame; its real cause is unknown.
// c5d-review: the deleting destructor is written by hand as a virtual Destroy, while the original almost certainly had a plain
// virtual destructor. With one, our linker passes the destructor its object in another register than the original's.
// FireWorks' log file: the destructor that also frees the object, slot 11 of its table.
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_00467b10(void* pBlock);
// FireWorks' operator delete: small blocks go back to the small-object allocator, the rest to free.
// src: GUESS (confidence: low)
__forceinline void FireFree_00467b10(void* pBlock)
{
    if (!TryFreeSmallObject_00467b10(pBlock))
        free(pBlock);
}

// src: SDK
class FLogFileMgr
{
public:
    virtual ~FLogFileMgr();
    virtual void EnableLogging();
    virtual void DisableLogging();
    virtual void* GetLogW(const wchar_t* wszFileName, unsigned int uiFlags, const char* szTitle);
    virtual void* GetLogA(const char* szFileName, unsigned int uiFlags, const char* szTitle);
    virtual bool DeleteLog(void* pkLog);
    virtual bool DeleteLogW(const wchar_t* wszFileName);
    virtual bool IsLoggingEnabled();
};
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// The block in front of a string's characters.
// src: GUESS (confidence: low)
struct StringHeader_00467b10
{
    int m_iCapacity;    // src: GUESS (confidence: medium)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_s08;        // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x060274bc]
extern StringHeader_00467b10 g_kInitDataA_00467b10;
// src: GUESS (confidence: medium) [0x060274cc]
extern StringHeader_00467b10 g_kInitDataW_00467b10;
// The characters every empty string points at.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_szEmpty_00467b10[];
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t g_wszEmpty_00467b10[];

// src: GUESS (confidence: low)
class StringA_00467b10
{
public:
    // src: GUESS (confidence: medium)
    __forceinline ~StringA_00467b10()
    {
        StringHeader_00467b10* pkHeader = (StringHeader_00467b10*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != &g_kInitDataA_00467b10 && pkHeader->m_sNoFree == 0)
            FireFree_00467b10(pkHeader);
        m_szText = g_szEmpty_00467b10;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringW_00467b10
{
public:
    // src: GUESS (confidence: medium)
    __forceinline ~StringW_00467b10()
    {
        StringHeader_00467b10* pkHeader = (StringHeader_00467b10*)m_wszText - 1;
        if (pkHeader != 0 && pkHeader != &g_kInitDataW_00467b10 && pkHeader->m_sNoFree == 0)
            FireFree_00467b10(pkHeader);
        m_wszText = g_wszEmpty_00467b10;
    }
    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00467b10
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lock_00467b10() { DeleteCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: medium)
};

// The log interface.
// src: SDK [0x00a1a628]
class FILogFile_00467b10
{
public:
    virtual void Msg(const char* szFormat, ...) = 0;         // src: SDK
    virtual void DebugMsg(const char* szFormat, ...) = 0;    // src: SDK
    virtual void WarningMsg(const char* szFormat, ...) = 0;  // src: SDK
    virtual void ErrorMsg(const char* szFormat, ...) = 0;    // src: SDK
    virtual void SetFlags(unsigned int uiFlags) = 0;         // src: GUESS (confidence: medium)
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
    virtual void CloseFile() = 0;                            // src: GUESS (confidence: low)
    virtual void Reopen() = 0;                               // src: GUESS (confidence: low)
    virtual void MoveTo(const wchar_t* wszPath) = 0;         // src: GUESS (confidence: low)
    virtual void* Destroy(unsigned int uiFlags) = 0;         // src: GUESS (confidence: medium)
    // src: GUESS (confidence: low)
    __forceinline ~FILogFile_00467b10() {}
};
// src: GUESS (confidence: medium) [0x00a1a678]
class FLogFile_00467b10 : public FILogFile_00467b10
{
public:
    virtual void Msg(const char* szFormat, ...);         // src: SDK
    virtual void DebugMsg(const char* szFormat, ...);    // src: SDK
    virtual void WarningMsg(const char* szFormat, ...);  // src: SDK
    virtual void ErrorMsg(const char* szFormat, ...);    // src: SDK
    virtual void SetFlags(unsigned int uiFlags);         // src: GUESS (confidence: medium)
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void CloseFile();                            // src: GUESS (confidence: low) [0x00467d60]
    virtual void Reopen();                               // src: GUESS (confidence: low) [0x00467c90]
    virtual void MoveTo(const wchar_t* wszPath);         // src: GUESS (confidence: low) [0x00467dc0]
    // The compiler makes this one from the virtual destructor; written out, so that the destructor itself isn't virtual.
    // src: GUESS (confidence: medium) [0x00467b10]
    virtual void* Destroy(unsigned int uiFlags);
    // src: GUESS (confidence: medium) [0x00467b40]
    ~FLogFile_00467b10();

    // src: GUESS (confidence: medium)
    static __forceinline void operator delete(void* pBlock) { FireFree_00467b10(pBlock); }

private:
    unsigned int m_uiFlags;      // src: GUESS (confidence: medium)
    void* m_pkOutput;            // src: GUESS (confidence: low)
    StringA_00467b10 m_kLine;    // src: GUESS (confidence: medium)
    StringW_00467b10 m_kPath;    // src: GUESS (confidence: medium)
    Lock_00467b10 m_kLock;       // src: GUESS (confidence: medium)
};

FLogFile_00467b10::~FLogFile_00467b10()
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
        FLogFile_00467b10::CloseFile();
}

void* FLogFile_00467b10::Destroy(unsigned int uiFlags)
{
    this->~FLogFile_00467b10();
    if (uiFlags & 1)
        operator delete(this);
    return this;
}
