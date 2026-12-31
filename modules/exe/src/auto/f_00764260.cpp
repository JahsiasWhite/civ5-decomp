// c5d-cflags: -/EHsc
// Lua functions of the Matchmaking table: they pass the calls of the multiplayer screens on to the net host.
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* __stdcall GetInitData();
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        StringData_00764260* pData = (StringData_00764260*)(m_szText - 12);
        if (pData && pData != GetInitData() && pData->m_sLocks == 0)
            operator delete(pData);
        m_szText = 0;
        GetInitData();
    }
    // The header in front of the text of a string.
    // src: GUESS (confidence: low)
    struct StringData_00764260
    {
        // src: GUESS (confidence: low)
        char m_ac00[10];
        // src: GUESS (confidence: low)
        short m_sLocks;
    };
    // src: GUESS (confidence: low)
    char* m_szText;
};
// src: GUESS (confidence: low)
class FStringA : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    FStringA(const char* szText);
};

// The list of the games that can be joined, of whatever kind of network is in use.
// src: GUESS (confidence: low)
class Lobby_00764260
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void StopRefreshing();
    // src: GUESS (confidence: low)
    virtual bool IsRefreshing();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual int GetGameCount();
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_ai0c[12];
    // src: GUESS (confidence: low)
    int m_iListType;
    // src: GUESS (confidence: low)
    int m_iSearchType;
    // src: GUESS (confidence: low) [0x0042d620]
    void SetListType_0042d620(int iListType, int iSearchType);
};

// The net host. It is known under several names; each of them only holds the methods found so far.
// src: GUESS (confidence: low)
class Reader_007d4090
{
public:
    // src: GUESS (confidence: low) [0x007d4090]
    int Read();
    // src: GUESS (confidence: low) [0x007d40f0]
    int Publish();
};
// src: GUESS (confidence: low)
class Owner_007d4a90 : public Reader_007d4090
{
public:
    // src: GUESS (confidence: low) [0x007d4a90]
    void SetName(const SaveString_007975e0& strName);
};
// src: GUESS (confidence: low)
class Session_007d5bc0 : public Owner_007d4a90
{
public:
    // src: GUESS (confidence: low) [0x007d5bc0]
    int JoinViaLobby(int iServer);
};
// src: GUESS (confidence: low)
class Host_004976c0 : public Session_007d5bc0
{
public:
    // src: GUESS (confidence: low) [0x007d79a0]
    int Prepare(int iKind);
};
// src: GUESS (confidence: low)
class Host_005e88c0 : public Host_004976c0
{
public:
    // src: GUESS (confidence: low) [0x007d3eb0]
    bool Prepare_007d3eb0(int iKind);
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bConnectedOnly);
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d37b0]
    int GetHostID_007d37b0();
    // src: GUESS (confidence: low) [0x007d3790]
    int GetLocalID_007d3790();
    // src: GUESS (confidence: low) [0x007d3180]
    void SendToLobby(int iPlayer, int iReason);
    // src: GUESS (confidence: low) [0x007d32d0]
    bool IsLaunchingGame_007d32d0() const;

    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Lobby_00764260* m_pLobby;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low)
class Registry_00764960
{
public:
    // src: GUESS (confidence: low) [0x0077d010]
    void Clear();
};
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Registry_00764960 m_kList;
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;

// src: GUESS (confidence: low)
class Screen_004d3970;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_004d3970* FindScreen(const char* szPath);
    // src: GUESS (confidence: low) [0x00683860]
    void QueuePopup(Screen_004d3970* pScreen, unsigned int uiPriority);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// "InitInternetLobby"; src: EXE [0x00764260]
int l_InitInternetLobby_005e6e80(lua_State* L)
{
    bool bResult = true;
    if (g_netHost_02c712e4)
        bResult = g_netHost_02c712e4->Prepare_007d3eb0(2);
    lua_pushboolean(L, bResult);
    return 1;
}

// "InitLanLobby"; src: EXE [0x00764290]
int l_InitLanLobby_0051d420(lua_State* L)
{
    bool bResult = true;
    if (g_netHost_02c712e4)
        bResult = g_netHost_02c712e4->Prepare_007d3eb0(1);
    lua_pushboolean(L, bResult);
    return 1;
}

// "RefreshLANGameList"; src: EXE [0x007642c0]
int l_RefreshLANGameList_007242e0(lua_State* L)
{
    int iResult = 4;
    if (g_netHost_02c712e4)
        iResult = g_netHost_02c712e4->Read();
    lua_pushboolean(L, iResult == 1);
    return 1;
}

// "IsRefreshingGameList"; src: EXE [0x007642f0]
int l_IsRefreshingGameList_005ccf10(lua_State* L)
{
    bool bResult = false;
    if (g_netHost_02c712e4)
    {
        Lobby_00764260* pLobby = g_netHost_02c712e4->m_pLobby;
        if (pLobby)
            bResult = pLobby->IsRefreshing();
    }
    lua_pushboolean(L, bResult);
    return 1;
}

// "StopRefreshingGameList"; src: EXE [0x00764330]
int l_StopRefreshingGameList_00612970(lua_State* L)
{
    if (g_netHost_02c712e4)
    {
        Lobby_00764260* pLobby = g_netHost_02c712e4->m_pLobby;
        if (pLobby)
            pLobby->StopRefreshing();
    }
    return 0;
}

// "GetMultiplayerGameCount"; src: EXE [0x00764350]
int l_GetMultiplayerGameCount_0071ebc0(lua_State* L)
{
    int iCount = 0;
    if (g_netHost_02c712e4)
    {
        Lobby_00764260* pLobby = g_netHost_02c712e4->m_pLobby;
        if (pLobby)
            iCount = pLobby->GetGameCount();
    }
    lua_pushinteger(L, iCount);
    return 1;
}

// "GetPlayerCount"; src: EXE [0x00764390]
int l_GetPlayerCount_004b1e10(lua_State* L)
{
    int iCount = 0;
    if (g_netHost_02c712e4)
        iCount = g_netHost_02c712e4->GetPlayerCount(true);
    lua_pushinteger(L, iCount);
    return 1;
}

// "IsHost"; src: EXE [0x007643c0]
int l_IsHost_005823f0(lua_State* L)
{
    bool bResult = false;
    if (g_netHost_02c712e4)
        bResult = g_netHost_02c712e4->IsLobbyReady();
    lua_pushboolean(L, bResult);
    return 1;
}

// "GetHostID"; src: EXE [0x007643f0]
int l_GetHostID_006805e0(lua_State* L)
{
    int iPlayer = -1;
    if (g_netHost_02c712e4)
        iPlayer = g_netHost_02c712e4->GetHostID_007d37b0();
    lua_pushinteger(L, iPlayer);
    return 1;
}

// "GetLocalID"; src: EXE [0x00764420]
int l_GetLocalID_00741e10(lua_State* L)
{
    int iPlayer = -1;
    if (g_netHost_02c712e4)
        iPlayer = g_netHost_02c712e4->GetLocalID_007d3790();
    lua_pushinteger(L, iPlayer);
    return 1;
}

// "KickPlayer"; src: EXE [0x00764450]
int l_KickPlayer_0074a7e0(lua_State* L)
{
    int iPlayer = lua_tointeger(L, 1);
    g_netHost_02c712e4->SendToLobby(iPlayer, 2);
    return 0;
}

// "IsLaunchingGame"; src: EXE [0x00764470]
int l_IsLaunchingGame_005fa0c0(lua_State* L)
{
    lua_pushboolean(L, g_netHost_02c712e4 && g_netHost_02c712e4->IsLaunchingGame_007d32d0());
    return 1;
}

// "GetMultiplayerGameListType"; src: EXE [0x007644c0]
int l_GetMultiplayerGameListType_00550b90(lua_State* L)
{
    int iListType = 0;
    int iSearchType = 0;
    if (g_netHost_02c712e4)
    {
        Lobby_00764260* pLobby = g_netHost_02c712e4->m_pLobby;
        if (pLobby && pLobby->m_iKind == 2)
        {
            iListType = pLobby->m_iListType;
            iSearchType = pLobby->m_iSearchType;
        }
    }
    lua_pushinteger(L, iListType);
    lua_pushinteger(L, iSearchType);
    return 2;
}

// "SetMultiplayerGameListType"; src: EXE [0x00764500]
int l_SetMultiplayerGameListType_00461510(lua_State* L)
{
    Host_005e88c0* pHost = g_netHost_02c712e4;
    int iListType = lua_tointeger(L, 1);
    int iSearchType = lua_tointeger(L, 2);
    if (pHost)
    {
        Lobby_00764260* pLobby = pHost->m_pLobby;
        if (pLobby && pLobby->m_iKind == 2)
            pLobby->SetListType_0042d620(iListType, iSearchType);
    }
    return 0;
}

// "JoinMultiplayerGame"; src: EXE [0x007645d0]
int l_JoinMultiplayerGame_00434b90(lua_State* L)
{
    g_pkRegistry_004933d0->m_kList.Clear();
    Host_005e88c0* pHost = g_netHost_02c712e4;
    int iServer = lua_tointeger(L, 1);
    int iResult = 4;
    if (pHost)
        iResult = pHost->JoinViaLobby(iServer);
    bool bOk = iResult == 2 || iResult == 1;
    lua_pushboolean(L, bOk);
    lua_pushboolean(L, iResult == 2);
    return 2;
}

// "RefreshInternetGameList"; src: EXE [0x00764750]
int l_RefreshInternetGameList_00781990(lua_State* L)
{
    Host_005e88c0* pHost = g_netHost_02c712e4;
    int iResult = 4;
    if (pHost)
    {
        {
            FStringA strName("YouCantTellMeWhatToDo!");
            pHost->SetName(strName);
        }
        iResult = pHost->Publish();
    }
    lua_pushboolean(L, iResult == 1);
    return 1;
}

// src: GUESS (confidence: low) [0x004974d0]
void* AllocTrace_004974d0();

// "JoinIPAddress"; src: EXE [0x00764e60]
int l_JoinIPAddress_0040c290(lua_State* L)
{
    g_pkRegistry_004933d0->m_kList.Clear();
    const char* szAddress = lua_tolstring(L, 1, 0);
    char* szTarget = (char*)AllocTrace_004974d0();
    if (szTarget)
        strncpy(szTarget, szAddress, 64);
    return 2;
}
