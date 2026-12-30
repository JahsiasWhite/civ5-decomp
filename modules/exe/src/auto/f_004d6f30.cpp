// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Ends a time measurement and writes the name and the seconds it took to its log file.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low) [0x00b54ed8]
extern LARGE_INTEGER g_kFrequency_004d6fc0;

// src: GUESS (confidence: low)
class User_004d7080
{
private:
    // src: GUESS (confidence: low) [0x004d6f30]
    void Clear();

    char m_acName[0x100];  // src: GUESS (confidence: low)
    const char* m_szLog;     // src: GUESS (confidence: low), +0x100
    double m_dTime;          // src: GUESS (confidence: low), +0x108
    bool m_bRuns;            // src: GUESS (confidence: low), +0x110
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low), +0x118
};

void User_004d7080::Clear()
{
    if (m_bRuns)
    {
        m_bRuns = false;
        LARGE_INTEGER kNow;
        QueryPerformanceCounter(&kNow);
        const double dTime = m_dTime = ((double)kNow.QuadPart - (double)m_kStart.QuadPart) / (double)g_kFrequency_004d6fc0.QuadPart;
        const char* szLog = m_szLog;
        if (!szLog)
            szLog = "stopwatch.log";
        GetLogFileMgr_0042f320()->GetLog(szLog, 0, 0)->Log(", %s, %f", m_acName, dTime);
    }
}
