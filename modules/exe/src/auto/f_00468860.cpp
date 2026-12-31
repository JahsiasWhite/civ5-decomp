// c5d-cflags: -/EHsc
// c5d-review: FindLog (0x00468970), the string's constructor (0x00467760) and Append (0x00461930) stand here with their bodies: the
// linker has to see them to pick FindLog's registers, and to know that the calls keep no pointer to the string.
// FireWorks' log file manager: closes the log with the given file name and takes it off the list.
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0048eb30(void* pBlock);

// A wide string. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium)
    struct Header
    {
        int m_iCapacity;   // src: GUESS (confidence: medium)
        int m_iLength;     // src: GUESS (confidence: medium)
        short m_sField08;  // src: GUESS (confidence: low)
        short m_sNoFree;   // src: GUESS (confidence: medium)
    };

    // src: GUESS (confidence: medium) [0x00467760]
    String_0045e270(const wchar_t* wszText);
    // src: GUESS (confidence: medium)
    __forceinline ~String_0045e270();
    // src: GUESS (confidence: medium) [0x00461930]
    String_0045e270& Append(const wchar_t* wszText);
    // src: GUESS (confidence: medium)
    __forceinline const wchar_t* c_str() const { return m_pszData; }
    // src: GUESS (confidence: medium)
    __forceinline int CompareNoCase(const wchar_t* wszText) const { return _wcsicmp(m_pszData, wszText); }
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

private:
    // src: GUESS (confidence: medium)
    __forceinline Header* GetHeader() const { return (Header*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    __forceinline int GetLength() const { return GetHeader()->m_iLength; }
    // src: GUESS (confidence: medium)
    __forceinline static int Measure(const wchar_t* wszText) { return wszText ? (int)wcslen(wszText) : 0; }
    // src: GUESS (confidence: low)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            GetHeader()->m_iLength = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Assign(const wchar_t* wszText, int iLength)
    {
        if (iLength < 0 || wszText == m_pszData)
            return;
        if (iLength == 0 || wszText == 0)
            Empty();
        else
        {
            SetLength(iLength);
            memmove(m_pszData, wszText, iLength * sizeof(wchar_t));
            m_pszData[GetLength()] = 0;
        }
    }

    wchar_t* m_pszData;  // src: GUESS (confidence: medium)
};
// The empty string that all strings start with: its header and its characters.
// src: GUESS (confidence: medium)
struct EmptyString_00468860
{
    String_0045e270::Header m_kHeader;  // src: GUESS (confidence: medium)
    wchar_t m_wszText[2];               // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x060274cc]
EmptyString_00468860 g_kInitData_00468860;

String_0045e270::String_0045e270(const wchar_t* wszText) : m_pszData(g_kInitData_00468860.m_wszText)
{
    Assign(wszText, Measure(wszText));
}

__forceinline String_0045e270::~String_0045e270()
{
    Header* pHeader = GetHeader();
    if (pHeader && pHeader != &g_kInitData_00468860.m_kHeader && !pHeader->m_sNoFree)
    {
        if (!TryFreeSmallObject_0048eb30(pHeader))
            free(pHeader);
    }
}

String_0045e270& String_0045e270::Append(const wchar_t* wszText)
{
    const int iCount = Measure(wszText);
    const int iStart = GetLength();
    if (iCount > 0 && wszText != 0)
    {
        if (iStart + iCount > iStart)
        {
            SetLength(iStart + iCount);
            m_pszData[GetLength()] = 0;
        }
        memmove(m_pszData + iStart, wszText, iCount * sizeof(wchar_t));
    }
    return *this;
}

// The folder the logs go to.
// src: GUESS (confidence: low) [0x06027728]
extern wchar_t* g_wszLogFolder_00468860;

// src: GUESS (confidence: medium)
class Log_00468860
{
public:
    virtual void V00();
    // src: GUESS (confidence: medium)
    __forceinline const String_0045e270& GetPath() const { return m_kPath; }

private:
    unsigned int m_uiFlags;   // src: GUESS (confidence: medium)
    void* m_pkOutput;         // src: GUESS (confidence: low)
    char* m_szLine;           // src: GUESS (confidence: medium)
    String_0045e270 m_kPath;  // src: GUESS (confidence: medium)
};

// The list of open logs.
// src: GUESS (confidence: low)
class LogList_00468860
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(Log_00468860** ppLog) : m_ppLog(ppLog) {}
        Log_00468860** m_ppLog;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator Begin() { return Iterator(m_ppFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator End() { return Iterator(m_ppLast); }

private:
    int m_i00;                 // src: GUESS (confidence: low)
    Log_00468860** m_ppFirst;  // src: GUESS (confidence: medium)
    Log_00468860** m_ppLast;   // src: GUESS (confidence: medium)
    Log_00468860** m_ppEnd;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00a1a6a8]
class FLogFileMgr_00468860
{
public:
    virtual void* Destroy(unsigned int uiFlags);  // src: GUESS (confidence: medium)
    virtual void EnableLogging();                 // src: SDK
    virtual void DisableLogging();                // src: SDK
    virtual void* GetLogA(const char* szFileName, unsigned int uiFlags, const char* szTitle);      // src: SDK
    virtual void* GetLogW(const wchar_t* wszFileName, unsigned int uiFlags, const char* szTitle);  // src: SDK
    virtual bool DeleteLogW(const wchar_t* wszFileName);  // src: SDK [0x00468860]
    virtual bool DeleteLog(Log_00468860* pkLog);          // src: SDK [0x00468910]
    virtual bool IsLoggingEnabled();                      // src: SDK

private:
    // src: GUESS (confidence: medium) [0x00468970]
    LogList_00468860::Iterator FindLog(const wchar_t* wszPath);

    LogList_00468860 m_kLogs;  // src: GUESS (confidence: medium)
};

LogList_00468860::Iterator FLogFileMgr_00468860::FindLog(const wchar_t* wszPath)
{
    for (LogList_00468860::Iterator it = m_kLogs.Begin(); it.m_ppLog != m_kLogs.End().m_ppLog; ++it.m_ppLog)
    {
        if ((*it.m_ppLog)->GetPath().CompareNoCase(wszPath) == 0)
            return it;
    }
    return m_kLogs.End();
}

bool FLogFileMgr_00468860::DeleteLogW(const wchar_t* wszFileName)
{
    String_0045e270 kPath(g_wszLogFolder_00468860);
    kPath.Append(wszFileName);
    LogList_00468860::Iterator it = FindLog(kPath.c_str());
    if (it.m_ppLog != m_kLogs.End().m_ppLog)
    {
        DeleteLog(*it.m_ppLog);
        return true;
    }
    return false;
}
