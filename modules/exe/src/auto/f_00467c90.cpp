// c5d-cflags: -/EHsc
// Opens a log's output file, if logging is on and the file isn't open yet.
#include <windows.h>
#include <stdlib.h>
#include <new>
#include "FSmallObjectAllocator.h"

// FireWorks' malloc (inlined here): small blocks from the small-object allocator, the rest from the CRT.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_00467c90(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pAllocator = GetSmallObjectAllocator(1);
    void* p;
    if (!pAllocator || pAllocator->m_bDisabled || !pAllocator->GetAllocatorForSize(uiSize)
        || !(p = pAllocator->Allocate(uiSize)))
        p = malloc(uiSize);
    return p;
}

// src: SDK
class FLogFileMgr
{
public:
    virtual ~FLogFileMgr();                              // src: SDK
    virtual void EnableLogging();                        // src: SDK
    virtual void DisableLogging();                       // src: SDK
    virtual void* GetLogW(const wchar_t* wszFileName, unsigned int uiFlags, const char* szTitle);    // src: SDK
    virtual void* GetLogA(const char* szFileName, unsigned int uiFlags, const char* szTitle);        // src: SDK
    virtual bool DeleteLog(void* pkLog);                 // src: SDK
    virtual bool DeleteLogW(const wchar_t* wszFileName);    // src: SDK
    virtual bool IsLoggingEnabled();                     // src: SDK
};
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();
// src: GUESS (confidence: medium) [0x00422eb0]
bool AssertMsg_00887940(int iLevel, const char* szFormat, ...);

// Holds the log's critical section for the scope.
// src: GUESS (confidence: medium)
class Lock_00467c90
{
public:
    // src: GUESS (confidence: medium)
    __forceinline Lock_00467c90(CRITICAL_SECTION& kSection) : m_pkSection(&kSection) { EnterCriticalSection(m_pkSection); }
    // src: GUESS (confidence: medium)
    __forceinline ~Lock_00467c90() { LeaveCriticalSection(m_pkSection); }

    CRITICAL_SECTION* m_pkSection;    // src: GUESS (confidence: low)
};

// The log's output file (see 0x00467830).
// src: GUESS (confidence: low)
class LogOutput_00467830
{
public:
    // src: GUESS (confidence: low) [0x00467830]
    LogOutput_00467830(const wchar_t* wszName);

    virtual ~LogOutput_00467830();    // src: GUESS (confidence: low)
    virtual void V1();                // src: GUESS (confidence: low)
    virtual void V2();                // src: GUESS (confidence: low)
    virtual void Close();             // src: GUESS (confidence: low)
    virtual void V4();                // src: GUESS (confidence: low)
    virtual void V5();                // src: GUESS (confidence: low)
    virtual void V6();                // src: GUESS (confidence: low)
    virtual void V7();                // src: GUESS (confidence: low)
    virtual void V8();                // src: GUESS (confidence: low)
    virtual void V9();                // src: GUESS (confidence: low)
    virtual bool IsOpen();            // src: GUESS (confidence: low)

    int m_ai04[0x95];                 // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00a1a678]
class FLogFile_00467ac0
{
public:
    virtual void Msg(const char* szFormat, ...);         // src: SDK [0x004681a0]
    virtual void DebugMsg(const char* szFormat, ...);    // src: SDK [0x004681f0]
    virtual void WarningMsg(const char* szFormat, ...);  // src: SDK [0x00468250]
    virtual void ErrorMsg(const char* szFormat, ...);    // src: SDK [0x004682b0]
    virtual void SetFlags(unsigned int uiFlags);         // src: GUESS (confidence: medium) [0x00467bf0]
    virtual void V5();                                   // src: GUESS (confidence: low)
    virtual void V6(unsigned int uiFlags);               // src: GUESS (confidence: low)
    virtual void V7();                                   // src: GUESS (confidence: low)
    virtual void CloseFile();                            // src: GUESS (confidence: low) [0x00467d60]
    virtual void Reopen();                               // src: GUESS (confidence: low) [0x00467c90]

private:
    unsigned int m_uiFlags;            // +0x04, src: GUESS (confidence: medium)
    LogOutput_00467830* m_pkOutput;    // +0x08, src: GUESS (confidence: low)
    char* m_szLine;                    // +0x0c, src: GUESS (confidence: medium)
    const wchar_t* m_wszPath;          // +0x10, src: GUESS (confidence: medium)
    CRITICAL_SECTION m_kSection;       // +0x14, src: GUESS (confidence: medium)
};

void FLogFile_00467ac0::Reopen()
{
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
    {
        Lock_00467c90 kLock(m_kSection);
        if (!m_pkOutput)
        {
            m_pkOutput = new (FireMalloc_00467c90(sizeof(LogOutput_00467830))) LogOutput_00467830(m_wszPath);
            if (!m_pkOutput->IsOpen())
            {
                AssertMsg_00887940(1, "Failed opening log file %s", m_wszPath);
                return;
            }
            V6(0x1000);
        }
    }
}
