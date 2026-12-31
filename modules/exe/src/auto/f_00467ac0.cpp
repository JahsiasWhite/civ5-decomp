// c5d-review: the exported caller only stands in for the real one (0x00468500), so the linker picks the calling convention.
// c5d-cflags: -/EHsc
// The constructor of FireWorks' log file class: remembers the file's path, and opens the file if logging is on.
#include <windows.h>
#include <new>

// The characters every empty string points at.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_szEmpty_0045d880[];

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

// src: GUESS (confidence: low)
class String_00467ac0
{
public:
    // src: GUESS (confidence: medium)
    __forceinline String_00467ac0() : m_szText(g_szEmpty_0045d880) {}
    char* m_szText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Text_004d6130
{
public:
    // src: GUESS (confidence: medium) [0x00467760]
    Text_004d6130(const wchar_t* szText);
    wchar_t* m_szText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00a1a678]
class FLogFile_00467ac0
{
public:
    // src: GUESS (confidence: medium) [0x00467ac0]
    FLogFile_00467ac0(const wchar_t* wszPath);

    virtual void Msg(const char* szFormat, ...);         // src: SDK [0x004681a0]
    virtual void DebugMsg(const char* szFormat, ...);    // src: SDK [0x004681f0]
    virtual void WarningMsg(const char* szFormat, ...);  // src: SDK [0x00468250]
    virtual void ErrorMsg(const char* szFormat, ...);    // src: SDK [0x004682b0]
    virtual void SetFlags(unsigned int uiFlags);         // src: GUESS (confidence: medium) [0x00467bf0]
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void CloseFile();                            // src: GUESS (confidence: low) [0x00467d60]
    virtual void Reopen();                               // src: GUESS (confidence: low) [0x00467c90]
    virtual void MoveTo(const wchar_t* wszPath);         // src: GUESS (confidence: low) [0x00467dc0]
    virtual void* Destroy(unsigned int uiFlags);         // src: GUESS (confidence: medium) [0x00467b10]

private:
    unsigned int m_uiFlags;       // src: GUESS (confidence: medium)
    void* m_pkOutput;             // src: GUESS (confidence: low)
    String_00467ac0 m_kLine;      // src: GUESS (confidence: medium)
    Text_004d6130 m_kPath;        // src: GUESS (confidence: medium)
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: medium)
};

FLogFile_00467ac0::FLogFile_00467ac0(const wchar_t* wszPath) : m_uiFlags(0), m_pkOutput(0), m_kPath(wszPath)
{
    InitializeCriticalSection(&m_kSection);
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
        Reopen();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* MakeLog_00467ac0(void* pBlock, const wchar_t* wszPath)
{
    return new (pBlock) FLogFile_00467ac0(wszPath);
}
