// c5d-cflags: -/EHsc -/GL
// Small functions of the multiplayer lobbies (the common base's defaults, the Steam lobby, the lobby browser) that sit
// in their virtual tables: values that are only handed on, and defaults that say "nothing here".
#include <list>
#include <vector>
#include <stdio.h>
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// A Steam ID.
// src: SDK
struct SteamId_00429910
{
    // src: GUESS (confidence: low)
    SteamId_00429910()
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

// The two halves of one, passed on as they are.
// src: GUESS (confidence: low)
struct SteamIdPair_00429910
{
    // src: GUESS (confidence: low)
    bool operator==(const SteamIdPair_00429910& kOther) const
    {
        return *(const unsigned __int64*)this == *(const unsigned __int64*)&kOther;
    }

    int m_iLow;   // src: GUESS (confidence: low)
    int m_iHigh;  // src: GUESS (confidence: low)
};

class ISteamMatchmaking;  // src: SDK
extern "C" __declspec(dllimport) ISteamMatchmaking* __cdecl SteamMatchmaking();  // src: SDK [0x00939e50]

// FireWorks' string, only as something a function returns.
// src: SDK
class FStringA
{
public:
    // src: SDK [0x004218f0]
    FStringA(const char* szText);

    char* m_pszData;  // src: SDK
};

extern const char g_szText_00a13f97[];  // src: GUESS (confidence: low) [0x00a13f97]

// What the common base answers when a kind of lobby has nothing to say.
// src: GUESS (confidence: low)
struct LobbyDefaults_00429910
{
    // src: GUESS (confidence: low) [0x00429910]
    void SetFlag(bool bFlag);
    // src: GUESS (confidence: low) [0x00429930]
    int Get4(int iItem);
    // src: GUESS (confidence: low) [0x00429940]
    bool GetTrue(int iItem);
    // src: GUESS (confidence: low) [0x00429950]
    int GetZero(int iItem);
    // src: GUESS (confidence: low) [0x00429980]
    int GetZeroFor(int iItem, int iKind, int iIndex);
    // src: GUESS (confidence: low) [0x004299d0]
    int GetOne(int iItem);
    // src: GUESS (confidence: low) [0x004299e0]
    SteamId_00429910 GetNoSteamId(int iItem);
    // src: GUESS (confidence: low) [0x00429a00]
    int GetNoIndex(int iLow, int iHigh);
    // src: GUESS (confidence: low) [0x00429a10]
    int Get2(int iItem);
    // src: GUESS (confidence: low) [0x004358a0]
    int Get2For(int iItem, int iKind, int iIndex);

    int m_ai00[4];  // src: GUESS (confidence: low)
    bool m_bFlag;   // src: GUESS (confidence: low)
};

void LobbyDefaults_00429910::SetFlag(bool bFlag)
{
    m_bFlag = bFlag;
}

int LobbyDefaults_00429910::Get4(int iItem)
{
    return 4;
}

bool LobbyDefaults_00429910::GetTrue(int iItem)
{
    return true;
}

int LobbyDefaults_00429910::GetZero(int iItem)
{
    return 0;
}

int LobbyDefaults_00429910::GetZeroFor(int iItem, int iKind, int iIndex)
{
    return 0;
}

int LobbyDefaults_00429910::GetOne(int iItem)
{
    return 1;
}

SteamId_00429910 LobbyDefaults_00429910::GetNoSteamId(int iItem)
{
    return SteamId_00429910();
}

int LobbyDefaults_00429910::GetNoIndex(int iLow, int iHigh)
{
    return -1;
}

int LobbyDefaults_00429910::Get2(int iItem)
{
    return 2;
}

int LobbyDefaults_00429910::Get2For(int iItem, int iKind, int iIndex)
{
    return 2;
}

// Base of the lobby's helpers that receive messages; only its destructor is here.
// src: GUESS (confidence: low) [0x00a1b844]
class NetEvent_0042afc0
{
public:
    // src: GUESS (confidence: low)
    virtual ~NetEvent_0042afc0() {}
    // src: GUESS (confidence: low) [0x00429a20]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* NetEvent_0042afc0::DeletingDestructor(unsigned int uiFlags)
{
    NetEvent_0042afc0::~NetEvent_0042afc0();
    if (uiFlags & 1)
    {
        if (!TryFreeSmallObject_0045dc20(this))
            free(this);
    }
    return this;
}

struct Lobby_0042a4b0;

// One of the lobby lists being asked for: who asked and which list it is.
// src: GUESS (confidence: low)
struct ListRequest_0042a4b0
{
    // src: GUESS (confidence: low)
    void Init(Lobby_0042a4b0* pkOwner, int iList)
    {
        m_pkOwner = pkOwner;
        m_iList = iList;
        m_pkRequest = 0;
    }

    Lobby_0042a4b0* m_pkOwner;  // src: GUESS (confidence: low)
    void* m_pkRequest;          // src: GUESS (confidence: low)
    int m_iList;                // src: GUESS (confidence: low)
    int m_i0c;                  // src: GUESS (confidence: low)
};

// A server in one of those lists.
// src: GUESS (confidence: low)
struct Server_0042b5a0
{
    int m_ai00[13];                  // src: GUESS (confidence: low)
    SteamIdPair_00429910 m_steamID;  // src: GUESS (confidence: low)
};

// The Steam lobby browser.
// src: GUESS (confidence: low)
struct Lobby_0042a4b0
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual int GetNumItems();  // src: GUESS (confidence: low)
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61();
    virtual int FindIndex(SteamIdPair_00429910 steamID);  // src: GUESS (confidence: low)

    // Gets ready; false without Steam.
    // src: GUESS (confidence: low) [0x0042a4b0]
    bool Init();
    // src: GUESS (confidence: low) [0x0042a7c0]
    bool IsRefreshing();
    // src: GUESS (confidence: low) [0x0042ab80]
    int GetOwnIndex();
    // src: GUESS (confidence: low) [0x0042aba0]
    int GetNumListed();
    // An index with the list it is from in its upper bits.
    // src: GUESS (confidence: low) [0x0042abc0]
    int MakeIndex(int iIndex);
    // src: GUESS (confidence: low) [0x0042ae30]
    int GetPing(int iItem);
    // src: GUESS (confidence: low) [0x0042aee0]
    FStringA GetNoText(int iItem);
    // src: GUESS (confidence: low) [0x0042b580]
    SteamIdPair_00429910 GetSteamID();
    // src: GUESS (confidence: low) [0x0042b5a0]
    int Find(SteamIdPair_00429910 steamID);

    int m_ai04[5];                                  // src: GUESS (confidence: low)
    std::list<SteamIdPair_00429910> m_kLobbies;     // src: GUESS (confidence: low)
    std::list<SteamIdPair_00429910> m_kOthers;      // src: GUESS (confidence: low)
    SteamIdPair_00429910 m_steamID;                 // src: GUESS (confidence: low)
    int m_i38;                                      // src: GUESS (confidence: low)
    int m_iListKind;                                // src: GUESS (confidence: low)
    int m_iList;                                    // src: GUESS (confidence: low)
    int m_ai44[4];                                  // src: GUESS (confidence: low)
    ListRequest_0042a4b0 m_akRequests[5];           // src: GUESS (confidence: low)
    int m_ia4;                                      // src: GUESS (confidence: low)
    Lobby_0042a4b0* m_pkOwner;                      // src: GUESS (confidence: low)
    void* m_pkQuery;                                // src: GUESS (confidence: low)
    int m_aib0[2];                                  // src: GUESS (confidence: low)
    std::list<Server_0042b5a0*> m_akServers[5];     // src: GUESS (confidence: low)
};

bool Lobby_0042a4b0::Init()
{
    m_akRequests[0].Init(this, 0);
    m_akRequests[1].Init(this, 1);
    m_akRequests[2].Init(this, 2);
    m_akRequests[3].Init(this, 3);
    m_akRequests[4].Init(this, 4);
    m_pkOwner = this;
    m_pkQuery = 0;
    if (SteamMatchmaking())
        return true;
    return false;
}

bool Lobby_0042a4b0::IsRefreshing()
{
    if (m_iListKind == 0)
        return false;
    if (m_iListKind == 1)
        return m_akRequests[m_iList].m_pkRequest != 0;
    return false;
}

int Lobby_0042a4b0::GetOwnIndex()
{
    return FindIndex(m_steamID);
}

int Lobby_0042a4b0::GetNumListed()
{
    if (m_iListKind == 0)
        return m_kLobbies.size();
    if (m_iListKind == 1)
        return m_akServers[m_iList].size();
    return 0;
}

int Lobby_0042a4b0::MakeIndex(int iIndex)
{
    if (iIndex >= 0 && iIndex < GetNumItems())
        return ((m_iListKind << 4 | m_iList) << 24) | iIndex;
    return -1;
}

int Lobby_0042a4b0::GetPing(int iItem)
{
    SteamMatchmaking();
    return 0;
}

FStringA Lobby_0042a4b0::GetNoText(int iItem)
{
    SteamMatchmaking();
    return FStringA(g_szText_00a13f97);
}

SteamIdPair_00429910 Lobby_0042a4b0::GetSteamID()
{
    return m_steamID;
}

int Lobby_0042a4b0::Find(SteamIdPair_00429910 steamID)
{
    int iIndex = 0;
    for (std::list<SteamIdPair_00429910>::iterator it = m_kLobbies.begin(); it != m_kLobbies.end(); ++it)
    {
        if (*it == steamID)
            return iIndex;
        ++iIndex;
    }
    for (int iList = 0; iList < 5; ++iList)
    {
        iIndex = 0;
        for (std::list<Server_0042b5a0*>::iterator it = m_akServers[iList].begin(); it != m_akServers[iList].end(); ++it)
        {
            if ((*it)->m_steamID == steamID)
                return (iList | 0x10) << 24 | iIndex;
            ++iIndex;
        }
    }
    iIndex = 0;
    for (std::list<SteamIdPair_00429910>::iterator it = m_kOthers.begin(); it != m_kOthers.end(); ++it)
    {
        if (*it == steamID)
            return iIndex | 0x20000000;
        ++iIndex;
    }
    return -1;
}

// The rules of a server, by name.
// src: GUESS (confidence: low)
class List_00429ae0
{
public:
    // src: GUESS (confidence: low) [0x00429ae0]
    void SetValue(const char* szName, const char* szValue, int iKind, int iFlags);

    int m_i00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct ServerItem_0042cf60
{
    int m_ai00[16];         // src: GUESS (confidence: low)
    bool m_bRulesFailed;    // src: GUESS (confidence: low)
    List_00429ae0 m_kRules; // src: GUESS (confidence: low)
};

// Steam's answers when a server is asked for its rules.
// src: GUESS (confidence: low)
struct RulesResponse_0042cf60
{
    // src: SDK [0x0042cf60]
    void RulesResponded(const char* szRule, const char* szValue);
    // src: SDK [0x0042cf90]
    void RulesFailedToRespond();
    // src: SDK [0x0042cf80]
    void RulesRefreshComplete();

    int m_ai00[2];                  // src: GUESS (confidence: low)
    ServerItem_0042cf60* m_pkItem;  // src: GUESS (confidence: low)
    int m_ai0c[2];                  // src: GUESS (confidence: low)
    bool m_bDone;                   // src: GUESS (confidence: low)
};

void RulesResponse_0042cf60::RulesResponded(const char* szRule, const char* szValue)
{
    m_pkItem->m_kRules.SetValue(szRule, szValue, 0, 3);
}

void RulesResponse_0042cf60::RulesRefreshComplete()
{
    m_pkItem->m_bRulesFailed = false;
    m_bDone = true;
}

void RulesResponse_0042cf60::RulesFailedToRespond()
{
    m_pkItem->m_bRulesFailed = true;
    m_bDone = true;
}

// Steam's answer to one call, handed to a function of the object that asked (the Steamworks class CCallResult).
// src: SDK
struct CallTarget_0042d8c0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: SDK
struct CallResult_0042d8c0
{
    typedef void (CallTarget_0042d8c0::*Func)(void* pvParam, bool bIOFailure);  // src: SDK

    // src: SDK [0x0042d920]
    void RunNow(void* pvParam);
    // src: SDK [0x0042d940]
    void Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall);
    // src: SDK [0x0042d8c0]
    int GetCallbackSizeBytes();
    // src: SDK [0x0042d980]
    int GetCallbackSizeBytes24();

    int m_ai00[4];                   // src: GUESS (confidence: low)
    unsigned __int64 m_hAPICall;    // src: SDK
    CallTarget_0042d8c0* m_pObj;    // src: SDK
    Func m_Func;                    // src: SDK
};

void CallResult_0042d8c0::RunNow(void* pvParam)
{
    m_hAPICall = 0;
    (m_pObj->*m_Func)(pvParam, false);
}

void CallResult_0042d8c0::Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall)
{
    if (hSteamAPICall == m_hAPICall)
    {
        m_hAPICall = 0;
        (m_pObj->*m_Func)(pvParam, bIOFailure);
    }
}

int CallResult_0042d8c0::GetCallbackSizeBytes()
{
    return 16;
}

int CallResult_0042d8c0::GetCallbackSizeBytes24()
{
    return 24;
}

// What the sockets of a build without them answer.
// src: GUESS (confidence: low)
struct NoSocket_0042df70
{
    // src: GUESS (confidence: low) [0x0042df70]
    int Connect(int iAddress, int iPort, int iFlags);
    // src: GUESS (confidence: low) [0x0042df80]
    int GetError();
};

int NoSocket_0042df70::Connect(int iAddress, int iPort, int iFlags)
{
    return 17;
}

int NoSocket_0042df70::GetError()
{
    return 17;
}

// An entry of the local network's lobby browser.
// src: GUESS (confidence: low)
struct Entry_00433850
{
    int m_ai00[7];  // src: GUESS (confidence: low)
};

// Hears about a lobby that is left.
// src: GUESS (confidence: low)
struct Listener_00435900
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void OnRefreshed(int iLobby);  // src: GUESS (confidence: low)
};

// The local network's lobby browser.
// src: GUESS (confidence: low)
struct LanLobby_00433850
{
    // src: GUESS (confidence: low) [0x00433850]
    int GetOwnIndex();
    // src: GUESS (confidence: low) [0x00433860]
    int GetNumListed();
    // src: GUESS (confidence: low) [0x00433ad0]
    void SetMaxPlayers(int iPlayers);
    // src: GUESS (confidence: low) [0x00435900]
    void TellRefreshed();

    int m_i00;                                // src: GUESS (confidence: low)
    int m_iLobby;                             // src: GUESS (confidence: low)
    int m_ai08[3];                            // src: GUESS (confidence: low)
    Listener_00435900* m_pkListener;          // src: GUESS (confidence: low)
    std::vector<Entry_00433850> m_akEntries;  // src: GUESS (confidence: low)
    int m_ai28[6];                            // src: GUESS (confidence: low)
    int m_iMaxPlayers;                        // src: GUESS (confidence: low)
    int m_ai44[5];                            // src: GUESS (confidence: low)
    int m_iOwnIndex;                          // src: GUESS (confidence: low)
};

int LanLobby_00433850::GetOwnIndex()
{
    return m_iOwnIndex;
}

int LanLobby_00433850::GetNumListed()
{
    return m_akEntries.size();
}

void LanLobby_00433850::SetMaxPlayers(int iPlayers)
{
    m_iMaxPlayers = iPlayers;
}

void LanLobby_00433850::TellRefreshed()
{
    Listener_00435900* pkListener = m_pkListener;
    if (pkListener)
        pkListener->OnRefreshed(m_iLobby);
}

// The two messages with which Steam players prove who they are, as they describe themselves.
// src: GUESS (confidence: low)
struct NetAuthorizationSteam_00435d90
{
    // src: GUESS (confidence: low) [0x00435d90]
    int DescribeRequest(char* szText, int iSize);
    // src: GUESS (confidence: low) [0x00435de0]
    int DescribeResponse(char* szText, int iSize);

    int m_ai00[12];  // src: GUESS (confidence: low)
    union
    {
        int m_steamID;               // src: EXE
        unsigned int m_uiResponse;  // src: EXE
    };
};

int NetAuthorizationSteam_00435d90::DescribeRequest(char* szText, int iSize)
{
    return sprintf(szText, "NetAuthorizationRequestSteam : m_steamID=%d", m_steamID);
}

int NetAuthorizationSteam_00435d90::DescribeResponse(char* szText, int iSize)
{
    return sprintf(szText, "NetAuthorizationResponseSteam : m_uiResponse=%d", m_uiResponse);
}
