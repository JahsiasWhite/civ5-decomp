// c5d-cflags: -/EHsc
// The objects that pass the lobby's and the network's events on to the session: each function calls one of the
// session's, some write to the log of the connections first.
// Texts that the program holds more than once.
extern const char g_szText_009c1fc4[];  // src: EXE [0x009c1fc4]
extern const char g_szText_009c2008[];  // src: EXE [0x009c2008]
extern const char g_szText_009c2028[];  // src: EXE [0x009c2028]
extern const char g_szText_009c2078[];  // src: EXE [0x009c2078]
extern const char g_szText_009c20c0[];  // src: EXE [0x009c20c0]

// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Print(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szFile, int iMode, int iFlags);  // +0xc
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06();
    // src: GUESS (confidence: low)
    virtual bool IsEnabled();  // +0x1c
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low) [0x007d5690]
void* AllocTrace_007d5690();
// src: GUESS (confidence: low)
struct Item_0043a480
{
    int m_ai00[2];      // src: GUESS (confidence: low)
    int m_iState;       // src: GUESS (confidence: low)
    char m_ac0c[0x70];  // src: GUESS (confidence: low)
    bool m_b7c;         // +0x7c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0043a3f0
{
public:
    // src: GUESS (confidence: low) [0x0043a560]
    Item_0043a480* FindThird(int iLobby);
};
// src: GUESS (confidence: low)
class Host_0042d3d0;
extern Host_0042d3d0* g_pkHost_0042d3d0;  // src: GUESS (confidence: low) [0x060273e8]
// src: GUESS (confidence: low)
struct Text_007d3fe0
{
    // Not defined: the session builds its result in the caller's frame.
    // src: GUESS (confidence: low)
    Text_007d3fe0(const Text_007d3fe0& kOther);
    // src: GUESS (confidence: low)
    ~Text_007d3fe0();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lobby_007daca0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void* GetMember(int iMember);  // +0x40
    // src: GUESS (confidence: low)
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19(); virtual void v1a(); virtual void v1b();
    // src: GUESS (confidence: low)
    virtual void OnFrame();  // +0x70
    // src: GUESS (confidence: low)
    virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20();
    // src: GUESS (confidence: low)
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    // src: GUESS (confidence: low)
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    // src: GUESS (confidence: low)
    virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    // src: GUESS (confidence: low)
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
    // src: GUESS (confidence: low)
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    // src: GUESS (confidence: low)
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    // src: GUESS (confidence: low)
    virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c();
    // src: GUESS (confidence: low)
    virtual int FindMember(int iFirst, int iSecond);  // +0xf4
};
// src: GUESS (confidence: low)
class Session_007d5bc0
{
public:
    // src: GUESS (confidence: low) [0x007d5bc0]
    int JoinViaLobby(int iUnknown);
};
// src: GUESS (confidence: low)
class Host_005e88c0;
extern Host_005e88c0* g_netHost_02c712e4;  // src: GUESS (confidence: low) [0x02c712e4]
// src: GUESS (confidence: low)
class Picker_007d42c0
{
public:
    // src: GUESS (confidence: low) [0x007d42c0]
    void Pick(int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
class Scheduler_006812e0
{
public:
    // src: GUESS (confidence: low) [0x007d3200]
    void Update(int iUnknown);
};
// src: GUESS (confidence: low)
class Session_007da600
{
public:
    // src: GUESS (confidence: low) [0x007d5f60]
    void HandleDisconnect_007da600(bool bFailed);
    // src: GUESS (confidence: low) [0x007d3fe0]
    Text_007d3fe0 GetText_007d3fe0();
    // src: GUESS (confidence: low) [0x007d4ad0]
    Text_007d3fe0 GetText_007da600();
    // src: GUESS (confidence: low) [0x007d6870]
    void Update_007d6870();

    int m_ai00[2];               // src: GUESS (confidence: low)
    Lobby_007daca0* m_pkLobby;  // +0x08, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    char m_ac000000[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DoubleArena_007ca4a0
{
public:
    // src: GUESS (confidence: low) [0x007ca4a0]
    struct BlockBody_007ca4a0* AllocateBlock();
};
extern TraceRing_00668db0 g_traceRings_00668db0[];  // src: GUESS (confidence: low) [0x01894600]
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;  // src: GUESS (confidence: low) [0x01893980]

// src: GUESS (confidence: low)
class SessionEvents_007da600
{
public:
    // src: GUESS (confidence: low) [0x007da600]
    void OnDisconnect(int iUnknown0, int iUnknown1);
    // src: GUESS (confidence: low) [0x007dac50]
    Text_007d3fe0 GetText();
    // src: GUESS (confidence: low) [0x007db3f0]
    void OnServerError(int iUnknown0, int iUnknown1);
    // src: GUESS (confidence: low) [0x007db440]
    void OnLogin(int iLobby, int iError);
    // src: GUESS (confidence: low) [0x007db4f0]
    void OnServerLost(int iUnknown0, int iUnknown1);
    // src: GUESS (confidence: low) [0x007daca0]
    void* FindMember(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x007db540]
    void OnUnknown(int iUnknown);

    int m_i00;                      // src: GUESS (confidence: low)
    Session_007da600* m_pkSession;  // src: GUESS (confidence: low)
};

void SessionEvents_007da600::OnDisconnect(int iUnknown0, int iUnknown1)
{
    m_pkSession->HandleDisconnect_007da600(true);
}

// src: GUESS (confidence: low)
struct Named_007daf00
{
    int m_i00;    // src: GUESS (confidence: low)
    int m_i04;    // src: GUESS (confidence: low)
    bool m_bSet;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007daf00]
void* AllocTrace_007daf00();

// src: GUESS (confidence: low)
class NetworkEvents_007da670
{
public:
    // src: GUESS (confidence: low) [0x007da670]
    void OnFrame();
    // src: GUESS (confidence: low) [0x007da6d0]
    void OnPick(int iFirst, int iSecond, int iThird, int iUnknown);
    // src: GUESS (confidence: low) [0x007da6f0]
    void OnUpdate(int iFirst, int iUnknown0, int iUnknown1);
    // src: GUESS (confidence: low) [0x007da7d0]
    void Update();
    // src: GUESS (confidence: low) [0x007dacd0]
    Text_007d3fe0 GetText();
    // src: GUESS (confidence: low) [0x007db5e0]
    void OnValue(int iFirst, int iSecond, bool bSet);

    int m_i00;                      // src: GUESS (confidence: low)
    int m_iActive;                  // src: GUESS (confidence: low)
    Session_007da600* m_pkSession;  // src: GUESS (confidence: low)
};

void NetworkEvents_007da670::OnFrame()
{
    Lobby_007daca0* pkLobby = m_pkSession->m_pkLobby;
    if (pkLobby)
        pkLobby->OnFrame();
}

void NetworkEvents_007da670::OnPick(int iFirst, int iSecond, int iThird, int iUnknown)
{
    ((Picker_007d42c0*)m_pkSession)->Pick(iFirst, iSecond, iThird);
}

void NetworkEvents_007da670::OnUpdate(int iFirst, int iUnknown0, int iUnknown1)
{
    ((Scheduler_006812e0*)m_pkSession)->Update(iFirst);
}

void NetworkEvents_007da670::Update()
{
    if (m_iActive)
        m_pkSession->Update_007d6870();
}

Text_007d3fe0 SessionEvents_007da600::GetText()
{
    return m_pkSession->GetText_007d3fe0();
}

void* SessionEvents_007da600::FindMember(int iFirst, int iSecond)
{
    Lobby_007daca0* pkLobby = m_pkSession->m_pkLobby;
    int iMember = pkLobby->FindMember(iFirst, iSecond);
    return pkLobby->GetMember(iMember);
}

Text_007d3fe0 NetworkEvents_007da670::GetText()
{
    return m_pkSession->GetText_007da600();
}

void SessionEvents_007da600::OnServerError(int iUnknown0, int iUnknown1)
{
    LogFileMgr_0042f320* pkLogs = GetLogFileMgr_0042f320();
    LogFile_0042f320* pkLog = pkLogs->IsEnabled() ? pkLogs->GetLog(g_szText_009c1fc4, 0, 0) : 0;
    if (pkLog)
        pkLog->Print("ConnectionFailed: ServerReportingError");
    AllocTrace_007d5690();
}

void SessionEvents_007da600::OnLogin(int iLobby, int iError)
{
    LogFileMgr_0042f320* pkLogs = GetLogFileMgr_0042f320();
    LogFile_0042f320* pkLog = pkLogs->IsEnabled() ? pkLogs->GetLog(g_szText_009c2008, 0, 0) : 0;
    if (iError == 0)
    {
        Item_0043a480* pkItem = ((Table_0043a3f0*)g_pkHost_0042d3d0)->FindThird(iLobby);
        if (pkItem && pkItem->m_iState == 3 && !pkItem->m_b7c &&
            ((Session_007d5bc0*)g_netHost_02c712e4)->JoinViaLobby(0) == 4)
        {
            if (pkLog)
                pkLog->Print(g_szText_009c2028);
            AllocTrace_007d5690();
        }
    }
    else
    {
        if (pkLog)
            pkLog->Print(g_szText_009c2078, iError);
        AllocTrace_007d5690();
    }
}

void SessionEvents_007da600::OnServerLost(int iUnknown0, int iUnknown1)
{
    LogFileMgr_0042f320* pkLogs = GetLogFileMgr_0042f320();
    LogFile_0042f320* pkLog = pkLogs->IsEnabled() ? pkLogs->GetLog(g_szText_009c20c0, 0, 0) : 0;
    if (pkLog)
        pkLog->Print("Game host disconnected from master Steam server");
    AllocTrace_007d5690();
}

void SessionEvents_007da600::OnUnknown(int iUnknown)
{
    ((DoubleArena_007ca4a0*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent])->AllocateBlock();
}

void NetworkEvents_007da670::OnValue(int iFirst, int iSecond, bool bSet)
{
    Named_007daf00* pkRecord = (Named_007daf00*)AllocTrace_007daf00();
    pkRecord->m_i00 = iFirst;
    pkRecord->m_i04 = iSecond;
    pkRecord->m_bSet = bSet;
}
