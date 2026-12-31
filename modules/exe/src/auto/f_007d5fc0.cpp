// c5d-cflags: -/EHsc -/GL
// Gives up the game: notes why, and says that the connection failed if that was the reason.

// src: GUESS (confidence: low)
class Log_007d5fc0
{
public:
    virtual void v0(const char* szText, ...);      // src: GUESS (confidence: low)
    virtual void Print(const char* szText, ...);   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Logger_007d5fc0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual Log_007d5fc0* GetLog(const char* szFile, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Func014();
    // src: GUESS (confidence: low)
    virtual void Func018();
    // src: GUESS (confidence: low)
    virtual bool IsEnabled();
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320;
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
__forceinline Log_007d5fc0* GetLog_007d5fc0(const char* szFile)
{
    Logger_007d5fc0* pkLogger = (Logger_007d5fc0*)GetLogFileMgr_0042f320();
    return pkLogger->IsEnabled() ? pkLogger->GetLog(szFile, 0, 0) : 0;
}
// The exe holds several copies of this text; these are the ones used here.
// src: GUESS (confidence: low) [0x009c1704]
extern const char g_szLogFile_007d5fc0[];
// src: GUESS (confidence: low) [0x009c16b8]
extern const char g_szLogFile_007d5f60[];
// src: GUESS (confidence: low)
struct TraceCmd93_007d5750
{
    int m_iReason;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d5690]
void* AllocTrace_007d5690();
// src: GUESS (confidence: low) [0x007d5750]
TraceCmd93_007d5750* AllocTrace_007d5750();

// src: GUESS (confidence: low)
class Object_007d5fc0
{
public:
    // src: GUESS (confidence: low) [0x007d5fc0]
    void Run(int iReason);
};

void Object_007d5fc0::Run(int iReason)
{
    Log_007d5fc0* pkLog = GetLog_007d5fc0(g_szLogFile_007d5fc0);
    if (pkLog)
        pkLog->Print("Abandoning game. Reason: %i", iReason);
    if (iReason == 3)
    {
        Log_007d5fc0* pkFailLog = GetLog_007d5fc0(g_szLogFile_007d5f60);
        if (pkFailLog)
            pkFailLog->Print("ConnectionFailed: NetProxy::HandleDisconnect");
        AllocTrace_007d5690();
    }
    else
        AllocTrace_007d5750()->m_iReason = iReason;
}
