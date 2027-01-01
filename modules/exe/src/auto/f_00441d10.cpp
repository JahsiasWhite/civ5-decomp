// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) keeps IsReady a call, as in the original.
// Short functions of the network session that pass on to its connection, and the start of a game's Steam server.

// A user's id on Steam.
// src: SDK
struct SteamId_0043b1d0
{
    // src: SDK
    SteamId_0043b1d0()
    {
        m_uiAccount = 0;
        m_uiType = 0;
        m_iUniverse = 0;
        m_uiInstance = 0;
    }

    unsigned int m_uiAccount;        // src: SDK
    unsigned int m_uiInstance : 20;  // src: SDK
    unsigned int m_uiType : 4;       // src: SDK
    int m_iUniverse : 8;             // src: SDK
};
// src: SDK
class ISteamGameServer
{
public:
    virtual void v00() = 0;  // src: SDK
    virtual void v01() = 0;  // src: SDK
    virtual void v02() = 0;  // src: SDK
    virtual void v03() = 0;  // src: SDK
    virtual void v04() = 0;  // src: SDK
    virtual void v05() = 0;  // src: SDK
    virtual void v06() = 0;  // src: SDK
    virtual void v07() = 0;  // src: SDK
    virtual bool BLoggedOn() = 0;  // src: SDK
};
// src: SDK
class ISteamUser
{
public:
    virtual int GetHSteamUser() = 0;  // src: SDK
    virtual bool BLoggedOn() = 0;     // src: SDK
};
// src: SDK [0x00939e14]
extern "C" __declspec(dllimport) ISteamGameServer* SteamGameServer();
// src: SDK [0x00939e38]
extern "C" __declspec(dllimport) ISteamUser* SteamUser();

// The network connection (see f_0043b1d0.cpp).
// src: GUESS (confidence: low)
class Connection_00441f40
{
public:
    // Says if it can be used: on Steam that is when the login is done.
    // src: GUESS (confidence: low) [0x00441d10]
    __declspec(noinline) bool IsReady() const;
    // src: GUESS (confidence: low) [0x00441ef0]
    SteamId_0043b1d0 GetSteamId(int iId) const;
    // src: GUESS (confidence: low) [0x00442410]
    void StopServer();

    char m_ac00[0x54];  // src: GUESS (confidence: low)
    int* m_piHost;      // src: GUESS (confidence: low)
    char m_ac58[0x24];  // src: GUESS (confidence: low)
    int m_iKind;        // src: GUESS (confidence: low)
    bool m_bServer;     // src: GUESS (confidence: low)
};

bool Connection_00441f40::IsReady() const
{
    if (m_iKind == 2)
    {
        if (m_bServer)
        {
            if (SteamGameServer())
                return SteamGameServer()->BLoggedOn();
            return false;
        }
        ISteamUser* pkUser = SteamUser();
        if (pkUser)
            return pkUser->BLoggedOn();
        return false;
    }
    return m_piHost && *m_piHost != -1;
}

// The network session (see f_00444ac0.cpp).
// src: GUESS (confidence: low)
class FNetSession_004455a0
{
public:
    // src: GUESS (confidence: low) [0x00444d00]
    void Close();
    // src: GUESS (confidence: low) [0x00444ac0]
    void Init();
    // Closes it, and makes it ready for the next use.
    // src: GUESS (confidence: low) [0x00446a10]
    void Restart();
    // src: GUESS (confidence: low) [0x00446f20]
    bool IsReady() const;
    // src: GUESS (confidence: low) [0x004478d0]
    SteamId_0043b1d0 GetSteamId(int iPlayer) const;
    // src: GUESS (confidence: low) [0x00448910]
    void StopServer();

    int m_ai00[5];                       // src: GUESS (confidence: low)
    Connection_00441f40* m_pkConnection;  // src: GUESS (confidence: low)
};

void FNetSession_004455a0::Restart()
{
    Close();
    Init();
}

bool FNetSession_004455a0::IsReady() const
{
    bool bReady = false;
    if (m_pkConnection)
        bReady = m_pkConnection->IsReady();
    return bReady;
}

SteamId_0043b1d0 FNetSession_004455a0::GetSteamId(int iPlayer) const
{
    if (m_pkConnection)
        return m_pkConnection->GetSteamId(iPlayer);
    return SteamId_0043b1d0();
}

void FNetSession_004455a0::StopServer()
{
    m_pkConnection->StopServer();
}

// A text (see f_00422d30.cpp).
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
    char* m_szText;  // src: GUESS (confidence: low)
};
// The game's Steam server (see f_0043b1d0.cpp).
// src: GUESS (confidence: low)
class NetSteamServer_00436ac0
{
public:
    // Starts it with a name and what it is played on.
    // src: GUESS (confidence: low) [0x00437370]
    int StartNamed(const String_00422d30& strName, int iSettings, bool bLan);
    // src: GUESS (confidence: low) [0x00436670]
    bool Start();
    // src: GUESS (confidence: low)
    __forceinline struct ServerCalls_00437370* GetCalls() { return (ServerCalls_00437370*)this; }

    char m_ac00[0xa4];          // src: GUESS (confidence: low)
    int m_iSettings;            // src: GUESS (confidence: low)
    int m_iA8;                  // src: GUESS (confidence: low)
    String_00422d30 m_strName;  // src: GUESS (confidence: low)
    int m_iB0;                  // src: GUESS (confidence: low)
    bool m_bLan;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ServerCalls_00437370
{
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void OnStarted();  // src: GUESS (confidence: low)
};

int NetSteamServer_00436ac0::StartNamed(const String_00422d30& strName, int iSettings, bool bLan)
{
    m_strName = strName;
    m_iSettings = iSettings;
    m_bLan = bLan;
    Start();
    GetCalls()->OnStarted();
    return 1;
}
