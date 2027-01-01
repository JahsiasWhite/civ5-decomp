// c5d-cflags: -/EHsc +/GS-
// c5d-review: WriteLine is a copy of the one in f_00467e40.cpp, and matches too. The linker has to see its aligned frame to lay out
// WriteText's stack like the original, and that file is built without /GL; if it's ever built with /GL, this copy can go.
// c5d-review: in WriteLine, iUnused is never read; it stands for a 64-byte aligned local that the original's frame shows. One "%s"
// literal has a trailing "\0", because the original has a second copy of that text there.
// FireWorks' log file: writes a text to the log as it is, without formatting.
#include <windows.h>
#include <stdlib.h>
#include <string.h>

// What stands before a string's characters.
// src: GUESS (confidence: medium)
struct FStringHeader_0045d900
{
    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
};
// src: EXE [0x060274bc]
extern "C" FStringHeader_0045d900 s_FStringAInitData;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// FireWorks' narrow string (FString.h).
// src: GUESS (confidence: low)
class String_0047db30
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0047db30() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline ~String_0047db30()
    {
        FStringHeader_0045d900* pBlock = GetHeader();
        if (pBlock != 0 && pBlock != &s_FStringAInitData && pBlock->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        m_pszData = &g_empty_00435a30;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x00422d30]
    String_0047db30& operator=(const String_0047db30& strOther);
    // src: GUESS (confidence: medium) [0x00422de0]
    String_0047db30& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: medium) [0x0045fda0]
    void Assign(int iCount, const char* szText, int iFirst);
    // src: GUESS (confidence: medium) [0x00460580]
    void SetLength(int iLength);
    // src: SDK (FString.h)
    int GetLength() const { return GetHeader()->m_iLength; }
    // src: SDK (FString.h)
    __forceinline void operator+=(const String_0047db30& strOther)
    {
        SetAt(GetLength(), strOther.GetLength(), strOther.m_pszData);
    }
    // src: SDK (FString.h)
    __forceinline int Find(char ch, int iStart) const
    {
        if (iStart < GetLength() && iStart >= 0)
        {
            const char* psz = strchr(m_pszData + iStart, ch);
            if (psz)
                return psz - m_pszData;
        }
        return -1;
    }
    // src: SDK (FString.h)
    __forceinline void Mid(String_0047db30& strResult, const int& iFrom, const int& iLength) const
    {
        int iCount = iLength;
        int iFirst = iFrom;
        if (iFirst < 0)
            iFirst = 0;
        if (iCount < 0)
            iCount = 0;
        if (iFirst + iCount > GetLength())
            iCount = GetLength() - iFirst;
        if (iFirst > GetLength())
            iCount = 0;
        if (iFirst == 0 && iCount == GetLength())
            strResult = *this;
        else
            strResult.Assign(iCount, m_pszData, iFirst);
    }

    char* m_pszData;

private:
    // src: SDK (FString.h)
    FStringHeader_0045d900* GetHeader() const { return (FStringHeader_0045d900*)m_pszData - 1; }
    // Writes characters over the ones at a place in the string, and makes the string longer if they run past its end.
    // src: SDK (FString.h)
    __forceinline void SetAt(int iIndex, int iCount, const char* szText)
    {
        if (iCount > 0 && szText)
        {
            if (iIndex + iCount > GetLength())
            {
                SetLength(iIndex + iCount);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + iIndex, szText, iCount);
        }
    }
};
// Room on the stack for the characters of a string.
// src: GUESS (confidence: medium)
template <int N>
class StringBuffer_00467e40
{
public:
    // src: GUESS (confidence: medium)
    __forceinline StringBuffer_00467e40(String_0047db30& strUser)
    {
        // (see the review notes at the top) never read. The original has a 64-byte aligned frame here, so its code has some aligned
        // local that we can't see.
        __declspec(align(64)) int iUnused = 0;
        m_kHeader.m_sRefs = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = N;
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        strUser.Release();
        strUser.m_pszData = m_acText;
    }

    FStringHeader_0045d900 m_kHeader;
    char m_acText[N + 1];
};

// Writes a line to the common log.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// The file that a log writes to.
// src: GUESS (confidence: low)
class LogOutput_00467830
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual bool IsOpen();  // src: GUESS (confidence: medium)
    // src: GUESS (confidence: medium) [0x00483b00]
    int Write(const String_0047db30& strText);
};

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

// Holds the log's critical section for the scope.
// src: GUESS (confidence: medium)
class Lock_00468160
{
public:
    Lock_00468160(CRITICAL_SECTION& kSection) : m_pkSection(&kSection) { EnterCriticalSection(m_pkSection); }
    ~Lock_00468160() { LeaveCriticalSection(m_pkSection); }

    CRITICAL_SECTION* m_pkSection;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
class LogFile_004a0ea0
{
public:
    virtual void Msg(const char* szFormat, ...);  // src: SDK [0x004681a0]
    // src: GUESS (confidence: medium) [0x00468160]
    void WriteText(const char* szText);
    // Writes the waiting line, with a time stamp if the log's flags ask for one.
    // src: GUESS (confidence: medium) [0x00467e40]
    static void __stdcall WriteLine(LogFile_004a0ea0* pkLog);

private:
    unsigned int m_uiFlags;          // src: GUESS (confidence: medium)
    LogOutput_00467830* m_pkOutput;  // src: GUESS (confidence: low)
    String_0047db30 m_kLine;         // src: GUESS (confidence: medium)
    wchar_t* m_wszPath;              // src: GUESS (confidence: medium)
    CRITICAL_SECTION m_kSection;     // src: GUESS (confidence: medium)
};

void __stdcall LogFile_004a0ea0::WriteLine(LogFile_004a0ea0* pkLog)
{
    String_0047db30 strTime;
    StringBuffer_00467e40<0x200> kTimeBuffer(strTime);
    if (!(pkLog->m_uiFlags & 1))
        strTime.Format("[%.3f] ", GetTickCount() / 1000.0);
    String_0047db30 strLine;
    StringBuffer_00467e40<0x10000> kLineBuffer(strLine);
    strLine = strTime;
    strLine += pkLog->m_kLine;
    if (pkLog->m_pkOutput && pkLog->m_pkOutput->IsOpen())
        pkLog->m_pkOutput->Write(strLine);
    if (pkLog->m_uiFlags & 4)
    {
        // The common log takes one line at a time.
        int iNext = 0;
        do
        {
            String_0047db30 strPart;
            StringBuffer_00467e40<0x400> kPartBuffer(strPart);
            const int iFirst = iNext;
            const int iEnd = strLine.Find('\n', iFirst);
            iNext = iEnd;
            if (iEnd >= 0)
                strLine.Mid(strPart, iFirst, iNext++ - iFirst);
            else
                strLine.Mid(strPart, iFirst, strLine.GetLength() - iFirst);
            // (see the review notes at the top) trailing "\0" on the literal. The original has a second copy of "%s" here, and identical literals
            // share one symbol in our link; same workaround as f_006ed5f0.cpp.
            Log_00422eb0(1, "%s\0", strPart.m_pszData);
        } while (iNext >= 0);
    }
}

void LogFile_004a0ea0::WriteText(const char* szText)
{
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
    {
        Lock_00468160 kLock(m_kSection);
        m_kLine = szText;
        WriteLine(this);
    }
}
