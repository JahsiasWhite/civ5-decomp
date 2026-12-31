// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00468860), so the linker picks the calling convention.
// FireWorks' log file manager: finds the open log with a file name, ignoring case; the list's end if there is none. As in
// f_00468860.cpp, which has the rest of the manager.
#include <wchar.h>

// src: GUESS (confidence: low)
class String_00468970
{
public:
    // src: GUESS (confidence: medium)
    __forceinline int CompareNoCase(const wchar_t* wszText) const { return _wcsicmp(m_pszData, wszText); }

private:
    wchar_t* m_pszData;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class Log_00468970
{
public:
    virtual void V00();
    // src: GUESS (confidence: medium)
    __forceinline const String_00468970& GetPath() const { return m_kPath; }

private:
    unsigned int m_uiFlags;   // src: GUESS (confidence: medium)
    void* m_pkOutput;         // src: GUESS (confidence: low)
    char* m_szLine;           // src: GUESS (confidence: medium)
    String_00468970 m_kPath;  // +0x10, src: GUESS (confidence: medium)
};

// The list of open logs.
// src: GUESS (confidence: low)
class LogList_00468970
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(Log_00468970** ppLog) : m_ppLog(ppLog) {}
        Log_00468970** m_ppLog;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator Begin() { return Iterator(m_ppFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator End() { return Iterator(m_ppLast); }

private:
    int m_i00;                 // src: GUESS (confidence: low)
    Log_00468970** m_ppFirst;  // src: GUESS (confidence: medium)
    Log_00468970** m_ppLast;   // src: GUESS (confidence: medium)
    Log_00468970** m_ppEnd;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class FLogFileMgr_00468970
{
public:
    virtual void V00();
    // src: GUESS (confidence: medium) [0x00468970]
    LogList_00468970::Iterator FindLog(const wchar_t* wszPath);

private:
    LogList_00468970 m_kLogs;  // src: GUESS (confidence: medium)
};

LogList_00468970::Iterator FLogFileMgr_00468970::FindLog(const wchar_t* wszPath)
{
    for (LogList_00468970::Iterator it = m_kLogs.Begin(); it.m_ppLog != m_kLogs.End().m_ppLog; ++it.m_ppLog)
    {
        if ((*it.m_ppLog)->GetPath().CompareNoCase(wszPath) == 0)
            return it;
    }
    return m_kLogs.End();
}

// src: GUESS (confidence: low)
__declspec(dllexport) Log_00468970* CallFindLog_00468970(FLogFileMgr_00468970& kMgr, const wchar_t* wszPath)
{
    return *kMgr.FindLog(wszPath).m_ppLog;
}
