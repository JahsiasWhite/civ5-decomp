// c5d-cflags: -/EHsc -/GL
// Small functions of the Steam server lobby and of the network's shared interfaces that sit in their virtual tables.
#include <stdlib.h>

// The Steamworks game server interface; only the calls this file makes have names.
// src: SDK
class ISteamGameServer
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual struct SteamId_00436950 GetSteamID();             // src: SDK
    virtual void v11();
    virtual void SetMaxPlayerCount(int iPlayers);             // src: SDK
    virtual void SetBotPlayerCount(int iPlayers);             // src: SDK
    virtual void SetServerName(const char* szName);           // src: SDK
    virtual void SetMapName(const char* szName);              // src: SDK
    virtual void SetPasswordProtected(bool bProtected);       // src: SDK
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int v36();
};
extern "C" __declspec(dllimport) ISteamGameServer* __cdecl SteamGameServer();       // src: SDK [0x00939e14]
extern "C" __declspec(dllimport) void __cdecl SteamGameServer_RunCallbacks();       // src: SDK [0x00939e00]

// A Steam ID.
// src: SDK
struct SteamId_00436950
{
    // src: GUESS (confidence: low)
    SteamId_00436950()
    {
        m_uiType = 0;
        m_uiUniverse = 0;
        m_uiInstance = 0;
        m_uiAccount = 0;
    }

    unsigned int m_uiAccount;         // src: SDK
    unsigned int m_uiInstance : 20;  // src: SDK
    unsigned int m_uiType : 4;       // src: SDK
    unsigned int m_uiUniverse : 8;   // src: SDK
};

extern const char g_szEmpty_00a13f97[];  // src: GUESS (confidence: low) [0x00a13f97]

// The log files (as in f_0042d1e0.cpp).
// src: SDK
class FILogFile
{
public:
    virtual void v00();
    virtual void Msg(const char* szFormat, ...);  // src: SDK
};

// src: GUESS (confidence: low)
struct Logger444930
{
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual FILogFile* openLog(const char* szName, int iA2, int iA3) = 0;  // src: GUESS (confidence: low)
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual bool isEnabled() = 0;  // src: GUESS (confidence: low)
};

extern "C" Logger444930* s_pLogFileMgr;  // src: SDK [0x060274f4]

// src: GUESS (confidence: low)
inline FILogFile* GetNetConnectionLog_00436950()
{
    Logger444930* pkLogger = s_pLogFileMgr;
    if (pkLogger && pkLogger->isEnabled())
        return pkLogger->openLog("net_connection_debug.log", 0, 0);
    return 0;
}

// Hears about the lobby's changes.
// src: GUESS (confidence: low)
struct LobbyListener_00436950
{
    virtual void v00(); virtual void v01();
    virtual void OnHosted(int iLobby, int iState, bool bOk);  // src: GUESS (confidence: low)
};

// Steam's note that the server lost its connection.
// src: SDK
struct SteamServersDisconnected_00436950
{
    unsigned int m_eResult;  // src: SDK
};

// The lobby of a dedicated Steam server.
// src: GUESS (confidence: low)
struct SteamServer_00436950
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void ApplySettings();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00436950]
    void Update();
    // src: GUESS (confidence: low) [0x00436bb0]
    void OnDisconnected(SteamServersDisconnected_00436950* pkNote);
    // src: GUESS (confidence: low) [0x00436cd0]
    void TellSettings();
    // src: GUESS (confidence: low) [0x004373b0]
    int CantSearch(int iKind, int iFilter);
    // src: GUESS (confidence: low) [0x004373c0]
    int Join(int iItem);
    // src: GUESS (confidence: low) [0x00437400]
    int Leave();
    // src: GUESS (confidence: low) [0x00437430]
    int GetJoined();
    // src: GUESS (confidence: low) [0x00437440]
    int GetServerValue();
    // src: GUESS (confidence: low) [0x00437460]
    void SetMaxPlayers(int iPlayers);
    // src: GUESS (confidence: low) [0x00437480]
    int GetMaxPlayers();
    // src: GUESS (confidence: low) [0x00437490]
    int GetStateFor(bool bJoined);
    // src: GUESS (confidence: low) [0x004374b0]
    SteamId_00436950 GetSteamID();
    // src: GUESS (confidence: low) [0x00437500]
    int Get3(int iItem);
    // src: SDK [0x00437610]
    int GetCallbackSize4();
    // src: SDK [0x00437620]
    int GetCallbackSize12();

    int m_iLobby;                          // src: GUESS (confidence: low)
    int m_ai08[3];                         // src: GUESS (confidence: low)
    LobbyListener_00436950* m_pkListener;  // src: GUESS (confidence: low)
    int m_ai18[35];                        // src: GUESS (confidence: low)
    int m_iMaxPlayers;                     // src: GUESS (confidence: low)
    int m_iJoined;                         // src: GUESS (confidence: low)
    const char* m_szName;                  // src: GUESS (confidence: low)
    int m_ib0;                             // src: GUESS (confidence: low)
    bool m_bPrivate;                       // src: GUESS (confidence: low)
    bool m_bb5;                            // src: GUESS (confidence: low)
    bool m_bConnected;                     // src: GUESS (confidence: low)
};

void SteamServer_00436950::Update()
{
    SteamGameServer_RunCallbacks();
}

void SteamServer_00436950::OnDisconnected(SteamServersDisconnected_00436950* pkNote)
{
    m_bConnected = false;
    if (GetNetConnectionLog_00436950())
        GetNetConnectionLog_00436950()->Msg("STEAM: Server disconnected from Steam. (%u)", pkNote->m_eResult);
}

void SteamServer_00436950::TellSettings()
{
    SteamGameServer()->SetMaxPlayerCount(m_iMaxPlayers);
    SteamGameServer()->SetPasswordProtected(false);
    SteamGameServer()->SetServerName(m_szName);
    SteamGameServer()->SetBotPlayerCount(0);
    SteamGameServer()->SetMapName(g_szEmpty_00a13f97);
}

int SteamServer_00436950::CantSearch(int iKind, int iFilter)
{
    return 4;
}

int SteamServer_00436950::Join(int iItem)
{
    if (iItem == 0)
    {
        LobbyListener_00436950* pkListener = m_pkListener;
        m_iJoined = 0;
        if (pkListener)
            pkListener->OnHosted(m_iLobby, 2, true);
        return 1;
    }
    return 4;
}

int SteamServer_00436950::Leave()
{
    m_iJoined = -1;
    return 1;
}

int SteamServer_00436950::GetJoined()
{
    return m_iJoined;
}

int SteamServer_00436950::GetServerValue()
{
    return SteamGameServer()->v36();
}

void SteamServer_00436950::SetMaxPlayers(int iPlayers)
{
    m_iMaxPlayers = iPlayers;
    ApplySettings();
}

int SteamServer_00436950::GetMaxPlayers()
{
    return m_iMaxPlayers;
}

int SteamServer_00436950::GetStateFor(bool bJoined)
{
    return bJoined ? 1 : 4;
}

SteamId_00436950 SteamServer_00436950::GetSteamID()
{
    if (SteamGameServer())
        return SteamGameServer()->GetSteamID();
    return SteamId_00436950();
}

int SteamServer_00436950::Get3(int iItem)
{
    return 3;
}

int SteamServer_00436950::GetCallbackSize4()
{
    return 4;
}

int SteamServer_00436950::GetCallbackSize12()
{
    return 12;
}

// Defaults of the network's shared interfaces: nothing there, not possible.
// src: GUESS (confidence: low)
struct NetDefaults_0043bb80
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
    virtual void v105();
    virtual int GetHostState();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0043bb80]
    void* GetSecondPart();
    // src: GUESS (confidence: low) [0x0043bb90]
    void* GetThirdPart();
    // src: GUESS (confidence: low) [0x0043c8c0]
    int Fail(int i1, int i2, int i3);
    // src: GUESS (confidence: low) [0x0043c8d0]
    int FailLong(int i1, int i2, int i3, int i4, int i5);
    // src: GUESS (confidence: low) [0x0043c8e0]
    int GetNone();
    // src: GUESS (confidence: low) [0x0043c8f0]
    float GetZeroFloat();
    // src: GUESS (confidence: low) [0x0043c910]
    int GetNoneFor(int i1);
    // src: GUESS (confidence: low) [0x0043c920]
    void Ignore3(int i1, int i2, int i3);
    // src: GUESS (confidence: low) [0x0043c930]
    bool Refuse5(int i1, int i2, int i3, int i4, int i5);
    // src: GUESS (confidence: low) [0x0043c940]
    bool Refuse8(int i1, int i2, int i3, int i4, int i5, int i6, int i7, int i8);
    // src: GUESS (confidence: low) [0x0043c950]
    void Ignore8(int i1, int i2, int i3, int i4, int i5, int i6, int i7, int i8);
    // src: GUESS (confidence: low) [0x0043c960]
    SteamId_00436950 GetNoSteamID();
    // src: GUESS (confidence: low) [0x0043c980]
    bool Refuse1(int i1);
    // src: GUESS (confidence: low) [0x0043c990]
    bool Refuse2(int i1, int i2);
    // src: GUESS (confidence: low) [0x0043c9a0]
    void Ignore2(int i1, int i2);
    // src: GUESS (confidence: low) [0x0043c9b0]
    bool Refuse3(int i1, int i2, int i3);
    // src: GUESS (confidence: low) [0x0043ca10]
    bool IsHost();

    int m_i04;      // src: GUESS (confidence: low)
    int m_ai08[1];  // src: GUESS (confidence: low)
    int m_ai0c[1];  // src: GUESS (confidence: low)
};

void* NetDefaults_0043bb80::GetSecondPart()
{
    return m_ai08;
}

void* NetDefaults_0043bb80::GetThirdPart()
{
    return m_ai0c;
}

int NetDefaults_0043bb80::Fail(int i1, int i2, int i3)
{
    return 4;
}

int NetDefaults_0043bb80::FailLong(int i1, int i2, int i3, int i4, int i5)
{
    return 4;
}

int NetDefaults_0043bb80::GetNone()
{
    return -1;
}

float NetDefaults_0043bb80::GetZeroFloat()
{
    return 0.0f;
}

int NetDefaults_0043bb80::GetNoneFor(int i1)
{
    return -1;
}

void NetDefaults_0043bb80::Ignore3(int i1, int i2, int i3)
{
}

bool NetDefaults_0043bb80::Refuse5(int i1, int i2, int i3, int i4, int i5)
{
    return false;
}

bool NetDefaults_0043bb80::Refuse8(int i1, int i2, int i3, int i4, int i5, int i6, int i7, int i8)
{
    return false;
}

void NetDefaults_0043bb80::Ignore8(int i1, int i2, int i3, int i4, int i5, int i6, int i7, int i8)
{
}

SteamId_00436950 NetDefaults_0043bb80::GetNoSteamID()
{
    return SteamId_00436950();
}

bool NetDefaults_0043bb80::Refuse1(int i1)
{
    return false;
}

bool NetDefaults_0043bb80::Refuse2(int i1, int i2)
{
    return false;
}

void NetDefaults_0043bb80::Ignore2(int i1, int i2)
{
}

bool NetDefaults_0043bb80::Refuse3(int i1, int i2, int i3)
{
    return false;
}

bool NetDefaults_0043bb80::IsHost()
{
    return GetHostState() != 0;
}

// A Steam callback handed to a function of the object that asked for it (the Steamworks class CCallback).
// src: SDK
struct CallbackTarget_00442470
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: SDK
struct Callback_00442470
{
    typedef void (CallbackTarget_00442470::*Func)(void* pvParam);  // src: SDK

    // src: SDK [0x00442470]
    void Run(void* pvParam);
    // src: SDK [0x004424a0]
    void RunCall(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall);
    // src: SDK [0x00442480]
    int GetCallbackSize8();
    // src: SDK [0x00442490]
    int GetCallbackSize9();

    int m_ai00[3];                      // src: GUESS (confidence: low)
    CallbackTarget_00442470* m_pObj;    // src: SDK
    Func m_Func;                        // src: SDK
};

void Callback_00442470::Run(void* pvParam)
{
    (m_pObj->*m_Func)(pvParam);
}

void Callback_00442470::RunCall(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall)
{
    (m_pObj->*m_Func)(pvParam);
}

int Callback_00442470::GetCallbackSize8()
{
    return 8;
}

int Callback_00442470::GetCallbackSize9()
{
    return 9;
}
