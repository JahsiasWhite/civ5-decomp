// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes a message of the localization library to its log file.

// src: GUESS (confidence: low)
class LogFile_004a0f30
{
public:
    virtual void Print(const char* szFormat, ...);  // src: GUESS (confidence: low)
    virtual void Func04(const char* szFormat, ...);  // src: GUESS (confidence: low)
    virtual void Func08(const char* szFormat, ...);  // src: GUESS (confidence: low)
    virtual void Func0c(const char* szFormat, ...);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void Func00();  // src: GUESS (confidence: low)
    virtual void Func04();  // src: GUESS (confidence: low)
    virtual void Func08();  // src: GUESS (confidence: low)
    virtual LogFile_004a0f30* Open(const char* szName, int iA, int iB);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
class Logger_004a0f30
{
public:
    virtual void Func00();  // src: GUESS (confidence: low)
    virtual void Func04();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004a0f30]
    virtual void Write(const char* szText, int iKind);
};

void Logger_004a0f30::Write(const char* szText, int iKind)
{
    LogFile_004a0f30* pkLog = GetLogFileMgr_0042f320()->Open("Localization.log", 0, 0);
    switch (iKind)
    {
    case 1:
        pkLog->Func08(szText);
        break;
    case 2:
        pkLog->Func0c(szText);
        break;
    default:
        pkLog->Print(szText);
        break;
    }
}
