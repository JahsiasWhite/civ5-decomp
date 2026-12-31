// c5d-cflags: -/EHsc
// c5d-review: the destructor (0x00467c30) and DeleteAllLogs (0x00468460) stand here with their bodies: the linker has to
// see them to pick their registers.
// c5d-review: the deleting destructor is written by hand as a virtual Destroy, while the original almost certainly had a plain
// virtual destructor. With one, our linker passes the destructor its object in another register than the original's.
// FireWorks' log file manager: the destructor that also frees the object, slot 0 of its table.
#include <stdlib.h>
#include <malloc.h>
#include <string.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0048eb30(void* pBlock);

// src: GUESS (confidence: medium)
__forceinline void FreeAligned_00467c00(void* pBlock)
{
    if (pBlock && !TryFreeSmallObject_0048eb30(pBlock))
        _aligned_free(pBlock);
}

// What precedes a string's characters.
// src: GUESS (confidence: medium)
struct StringHeader_00467c00
{
    int m_iCapacity;   // src: GUESS (confidence: medium)
    int m_iLength;     // src: GUESS (confidence: medium)
    short m_sField08;  // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: medium)
};
// The header of the empty string that all strings start with, and its characters.
// src: GUESS (confidence: medium) [0x060274cc]
extern StringHeader_00467c00 g_kInitData_00467c00;
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t g_wszEmpty_00467c00[];
// The folder the logs go to.
// src: GUESS (confidence: low) [0x06027728]
extern wchar_t* g_wszLogFolder_00467c00;

// src: GUESS (confidence: low)
class Log_00467c00
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void Delete(int iFlags);
};

// src: GUESS (confidence: low) [0x00a1a658]
class FLogFileMgrBase_00467c00
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~FLogFileMgrBase_00467c00() {}
    virtual void* Destroy(unsigned int uiFlags) = 0;  // src: GUESS (confidence: medium)
    virtual void EnableLogging() = 0;                                                                         // src: SDK
    virtual void DisableLogging() = 0;                                                                        // src: SDK
    virtual void* GetLogW(const wchar_t* wszFileName, unsigned int uiFlags, const char* szTitle) = 0;         // src: SDK
    virtual void* GetLogA(const char* szFileName, unsigned int uiFlags, const char* szTitle) = 0;             // src: SDK
    virtual bool DeleteLog(void* pkLog) = 0;                                                                  // src: SDK
    virtual bool DeleteLogW(const wchar_t* wszFileName) = 0;                                                  // src: SDK
    virtual bool IsLoggingEnabled() = 0;                                                                      // src: SDK
};

// The list of open logs; its memory comes from the aligned allocator.
// src: GUESS (confidence: low)
class LogList_00467c00
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~LogList_00467c00()
    {
        FreeAligned_00467c00(m_ppFirst);
        m_ppFirst = 0;
        m_ppLast = 0;
        m_ppEnd = 0;
    }

    // src: GUESS (confidence: medium)
    __forceinline void Clear()
    {
        Log_00467c00** ppRest = m_ppLast;
        Log_00467c00** ppFirst = m_ppFirst;
        if (ppFirst != ppRest)
        {
            int iCount = m_ppLast - ppRest;
            Log_00467c00** ppNewLast = ppFirst + iCount;
            if (iCount > 0)
                memmove_s(ppFirst, iCount * sizeof(*ppRest), ppRest, iCount * sizeof(*ppRest));
            m_ppLast = ppNewLast;
        }
    }

    int m_i00;         // src: GUESS (confidence: low)
    Log_00467c00** m_ppFirst;  // src: GUESS (confidence: medium)
    Log_00467c00** m_ppLast;   // src: GUESS (confidence: medium)
    Log_00467c00** m_ppEnd;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00a1a6a8]
class FLogFileMgr_00467c00 : public FLogFileMgrBase_00467c00
{
public:
    // The compiler makes this one from the virtual destructor; written out, so that the destructor itself isn't virtual.
    // src: GUESS (confidence: medium) [0x00467c00]
    virtual void* Destroy(unsigned int uiFlags);
    // src: GUESS (confidence: medium) [0x00467c30]
    ~FLogFileMgr_00467c00();
    virtual void EnableLogging();                                                                  // src: SDK
    virtual void DisableLogging();                                                                 // src: SDK
    virtual void* GetLogW(const wchar_t* wszFileName, unsigned int uiFlags, const char* szTitle);  // src: SDK
    virtual void* GetLogA(const char* szFileName, unsigned int uiFlags, const char* szTitle);      // src: SDK
    virtual bool DeleteLog(void* pkLog);                                                           // src: SDK
    virtual bool DeleteLogW(const wchar_t* wszFileName);                                           // src: SDK
    virtual bool IsLoggingEnabled();                                                               // src: SDK

    // src: GUESS (confidence: medium)
    __forceinline static void operator delete(void* p)
    {
        if (!TryFreeSmallObject_0048eb30(p))
            free(p);
    }

private:
    // src: GUESS (confidence: medium) [0x00468460]
    void DeleteAllLogs();

    LogList_00467c00 m_kLogs;  // src: GUESS (confidence: medium)
};

FLogFileMgr_00467c00::~FLogFileMgr_00467c00()
{
    DeleteAllLogs();
}

void* FLogFileMgr_00467c00::Destroy(unsigned int uiFlags)
{
    this->~FLogFileMgr_00467c00();
    if (uiFlags & 1)
        operator delete(this);
    return this;
}

void FLogFileMgr_00467c00::DeleteAllLogs()
{
    for (Log_00467c00** ppLog = m_kLogs.m_ppFirst; ppLog != m_kLogs.m_ppLast; ++ppLog)
    {
        if (*ppLog)
            (*ppLog)->Delete(1);
    }
    m_kLogs.Clear();
    StringHeader_00467c00* pHeader = (StringHeader_00467c00*)g_wszLogFolder_00467c00 - 1;
    if (pHeader && pHeader != &g_kInitData_00467c00 && !pHeader->m_sNoFree)
    {
        if (!TryFreeSmallObject_0048eb30(pHeader))
            free(pHeader);
    }
    g_wszLogFolder_00467c00 = g_wszEmpty_00467c00;
}
