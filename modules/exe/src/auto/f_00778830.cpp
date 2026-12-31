// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma pack(push, 1) around one record, because its fields are not aligned in the original.
// Lua functions of the table Steam: the overlay, the names and ids of the players, and saving a game in the cloud.
#include <stdio.h>
#include <string.h>
#include "LuaApi.h"

#pragma pack(push, 1)
// src: SDK
class CSteamID
{
public:
    // src: SDK
    union SteamID_t
    {
        unsigned __int64 m_unAll64Bits;
    } m_steamid;
};
#pragma pack(pop)

// Steamworks ISteamFriends; only the slots used here are named.
// src: SDK
class ISteamFriends
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    // src: SDK
    virtual int GetFriendPersonaState(CSteamID steamIDFriend) = 0;
    // src: SDK
    virtual const char* GetFriendPersonaName(CSteamID steamIDFriend) = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    virtual void v0d() = 0;
    virtual void v0e() = 0;
    virtual void v0f() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    // src: SDK
    virtual void ActivateGameOverlay(const char* szDialog) = 0;
    virtual void v16() = 0;
    // src: SDK
    virtual void ActivateGameOverlayToWebPage(const char* szUrl) = 0;
    // src: SDK
    virtual void ActivateGameOverlayToStore(unsigned int uiApp) = 0;
};
// src: COMMUNITY (Steamworks SDK)
class ISteamUser
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual CSteamID GetSteamID() = 0;
};
// src: COMMUNITY (Steamworks SDK)
class ISteamUtils
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    virtual void v0d() = 0;
    virtual void v0e() = 0;
    virtual void v0f() = 0;
    virtual void v10() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual bool IsOverlayEnabled() = 0;
};
// src: COMMUNITY (Steamworks SDK)
class ISteamRemoteStorage
{
public:
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileWrite(const char* szFile, const void* pData, int iSize) = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int GetFileSize(const char* szFile) = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual bool GetQuota(int* piTotalBytes, int* piAvailableBytes) = 0;
};
extern "C"
{
// src: SDK
__declspec(dllimport) ISteamFriends* SteamFriends();
// src: EXE (import) [0x00939e38]
__declspec(dllimport) ISteamUser* SteamUser();
// src: EXE (import)
__declspec(dllimport) ISteamUtils* SteamUtils();
// src: EXE (import) [0x00939e4c]
__declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();
}

// src: GUESS (confidence: low)
struct Player_004294d0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x24];
    // src: GUESS (confidence: low)
    CSteamID m_kSteamID;
};
// src: GUESS (confidence: low)
class Owned_004294d0
{
public:
    // src: GUESS (confidence: low) [0x004294d0]
    Player_004294d0* GetPlayer() const;
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d30f0]
    int IsSlotReady(int iPlayer);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low)
class MemoryStream_00778da0
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    MemoryStream_00778da0();
    // src: GUESS (confidence: low) [0x0047e450]
    ~MemoryStream_00778da0();
    // src: GUESS (confidence: low) [0x0047e7c0]
    int GetSize_0047e7c0() const;
    // src: GUESS (confidence: low) [0x0048ed20]
    const void* GetData_0048ed20() const;
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class Saver_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x0079a890]
    bool SaveToStream_0079a890(MemoryStream_00778da0* pStream);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low) [0x00492fc0]
    unsigned int GetAppID_00492fc0();
    // src: GUESS (confidence: low)
    __forceinline Saver_0079ae20& GetSaver() { return m_kSaver; }
    // src: GUESS (confidence: low)
    char m_ac0000[0x34];
    // src: GUESS (confidence: low)
    const wchar_t* m_szGameFolder;
    // src: GUESS (confidence: low)
    char m_ac0038[0x1148];
    // src: GUESS (confidence: low)
    Saver_0079ae20 m_kSaver;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class LogFile_00778bf0
{
public:
    // src: GUESS (confidence: low)
    virtual void Print(const char* szFormat, ...) = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    // src: GUESS (confidence: low)
    virtual void PrintError(const char* szFormat, ...) = 0;
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    // src: GUESS (confidence: low)
    virtual LogFile_00778bf0* Open(const char* szFile, int iFlags, int iUnknown) = 0;
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();

// src: GUESS (confidence: low) [0x0040a140]
void FormatBuffer128_0062b610(char* szBuffer, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szBuffer, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Url_004296c0
{
public:
    // src: GUESS (confidence: low) [0x004296c0]
    Url_004296c0(const char* szUrl, unsigned int uiLength);
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    const char* m_szScheme;
    // src: GUESS (confidence: low)
    int m_iScheme;
    // src: GUESS (confidence: low)
    int m_ai10[4];
    // src: GUESS (confidence: low)
    const char* m_szPath;
    // src: GUESS (confidence: low)
    int m_ai24[11];
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low)
    int m_ai00[134];
};
// src: GUESS (confidence: low) [0x004d6670]
char GetBackslashChar_004d6670();
// src: GUESS (confidence: low) [0x004d66b0]
bool ReplacePathSeparators_004d66b0(char* szPath, unsigned int uiLength, char cSeparator);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x009a05d4]
extern const char g_szFile_009a05d4[];
// src: EXE [0x009a0668]
extern const char g_szPlayerName_009a0668[];
// src: EXE [0x009a0674]
extern const char g_szIsOnline_009a0674[];
// src: EXE [0x009a0680]
extern const char g_szI64u_009a0680[];
// src: EXE [0x009a0688]
extern const char g_szID_009a0688[];
// src: EXE [0x009a068c]
extern const char g_szPlayerName_009a068c[];
// src: EXE [0x009a0698]
extern const char g_szIsOnline_009a0698[];
// src: EXE [0x009a06a4]
extern const char g_szI64u_009a06a4[];
// src: EXE [0x009a06ac]
extern const char g_szID_009a06ac[];
// src: EXE [0x009a081c]
extern const char g_szSteamCloudLog_009a081c[];
// src: EXE [0x009a0850]
extern const char g_szCloudSaveICiv5Save_009a0850[];

// "ActivateGameOverlay"; src: EXE [0x00778830]
int lActivateGameOverlay(lua_State* L)
{
    ISteamFriends* pFriends = SteamFriends();
    if (pFriends)
    {
        const char* szDialog = luaL_checklstring(L, 1, 0);
        pFriends->ActivateGameOverlay(szDialog);
    }
    return 0;
}

// "ActivateGameOverlayToStore"; src: EXE [0x00778860]
int lActivateGameOverlayToStore(lua_State* L)
{
    ISteamFriends* pFriends = SteamFriends();
    unsigned int uiApp = luaL_optinteger(L, 1, g_pEngineOwner_0076c1c0->GetAppID_00492fc0());
    if (pFriends)
        pFriends->ActivateGameOverlayToStore(uiApp);
    return 0;
}

// "IsOverlayEnabled"; src: EXE [0x00778900]
int lIsOverlayEnabled(lua_State* L)
{
    bool bEnabled = false;
    ISteamUtils* pUtils = SteamUtils();
    if (pUtils)
        bEnabled = pUtils->IsOverlayEnabled();
    lua_pushboolean(L, bEnabled);
    return 1;
}

// "GetMySteamID"; src: EXE [0x007789e0]
int lGetMySteamID(lua_State* L)
{
    ISteamFriends* pFriends = SteamFriends();
    CSteamID kPlayer = SteamUser()->GetSteamID();
    unsigned __int64 uiPlayer = kPlayer.m_steamid.m_unAll64Bits;
    const char* szName = pFriends->GetFriendPersonaName(kPlayer);
    int iState = pFriends->GetFriendPersonaState(kPlayer);
    lua_createtable(L, 0, 3);
    lua_pushstring(L, szName);
    lua_setfield(L, -2, g_szPlayerName_009a0668);
    lua_pushboolean(L, iState == 1);
    lua_setfield(L, -2, g_szIsOnline_009a0674);
    char acID[128] = "";
    FormatBuffer128_0062b610(acID, g_szI64u_009a0680, uiPlayer);
    lua_pushstring(L, acID);
    lua_setfield(L, -2, g_szID_009a0688);
    return 1;
}

// "GetPlayerSteamID"; src: EXE [0x00778ad0]
int lGetPlayerSteamID(lua_State* L)
{
    Owned_004294d0* pOwned = (Owned_004294d0*)g_netHost_02c712e4->IsSlotReady(luaL_checkinteger(L, 1));
    if (pOwned)
    {
        Player_004294d0* pPlayer = pOwned->GetPlayer();
        if (pPlayer)
        {
            ISteamFriends* pFriends = SteamFriends();
            CSteamID kPlayer = pPlayer->m_kSteamID;
            const char* szName = pFriends->GetFriendPersonaName(kPlayer);
            int iState = pFriends->GetFriendPersonaState(kPlayer);
            lua_createtable(L, 0, 4);
            lua_pushstring(L, szName);
            lua_setfield(L, -2, g_szPlayerName_009a068c);
            lua_pushboolean(L, iState == 1);
            lua_setfield(L, -2, g_szIsOnline_009a0698);
            char acID[128] = "";
            FormatBuffer128_0062b610(acID, g_szI64u_009a06a4, kPlayer.m_steamid.m_unAll64Bits);
            lua_pushfstring(L, acID);
            lua_setfield(L, -2, g_szID_009a06ac);
        }
    }
    return 1;
}

// "SaveGameToCloud"; src: EXE [0x00778bf0]
int lSaveGameToCloud(lua_State* L)
{
    bool bSaved = false;
    LogFile_00778bf0* pLog = GetLogFileMgr_0042f320()->Open(g_szSteamCloudLog_009a081c, 0, 0);
    int iSlot = lua_tointeger(L, 1);
    pLog->Print("Attempting to save game to slot %i", iSlot);
    if (iSlot >= 1 && iSlot <= 10)
    {
        MemoryStream_00778da0 kStream;
        if (g_pEngineOwner_0076c1c0->GetSaver().SaveToStream_0079a890(&kStream))
        {
            char acFile[64] = "";
            Format_007747f0(acFile, g_szCloudSaveICiv5Save_009a0850, iSlot);
            pLog->Print("Cloud Save Filename: %s", acFile);
            ISteamRemoteStorage* pStorage = SteamRemoteStorage();
            if (pStorage)
            {
                int iTotal = 0;
                int iAvailable = 0;
                if (pStorage->GetQuota(&iTotal, &iAvailable))
                {
                    int iOldSize = pStorage->GetFileSize(acFile);
                    int iSize = kStream.GetSize_0047e7c0();
                    if (iOldSize - iSize + iAvailable != 0)
                    {
                        const void* pData = kStream.GetData_0048ed20();
                        bSaved = pStorage->FileWrite(acFile, pData, iSize);
                    }
                    else
                        pLog->PrintError("Remote storage quota has been met.");
                }
                else
                    pLog->PrintError("Failed to obtain remote storage quota.");
            }
            else
                pLog->PrintError("Failed to obtain steam remote storage API.");
        }
        else
            pLog->PrintError("Failed to save game to memory stream.");
    }
    else
        pLog->PrintError("Invalid Slot (%i)", iSlot);
    pLog->Print(bSaved ? "Success!" : "Failure :(");
    lua_pushboolean(L, bSaved);
    return 1;
}

// "ActivateGameOverlayToWebPage"; src: EXE [0x00779570]
int lActivateGameOverlayToWebPage(lua_State* L)
{
    ISteamFriends* pFriends = SteamFriends();
    if (!pFriends)
        return 0;

    const char* szUrl = luaL_checklstring(L, 1, 0);
    bool bAllowed = false;
    Url_004296c0 kUrl(szUrl, 0);
    if (kUrl.m_szScheme == 0)
    {
        luaL_error(L, "A schema is required in the URL. ie \"http://\"");
        return 0;
    }
    if (_strnicmp(kUrl.m_szScheme, "http", kUrl.m_iScheme) == 0)
        bAllowed = true;
    else if (_strnicmp(kUrl.m_szScheme, g_szFile_009a05d4, kUrl.m_iScheme) == 0)
    {
        Path_004b2050 kGame(g_pEngineOwner_0076c1c0->m_szGameFolder);
        char acGame[260] = "";
        strcpy(acGame, kGame.GetUtf8Path());
        char acFile[260] = "";
        strcpy(acFile, kUrl.m_szPath);
        ReplacePathSeparators_004d66b0(acGame, strlen(acGame), GetBackslashChar_004d6670());
        ReplacePathSeparators_004d66b0(acFile, strlen(acFile), GetBackslashChar_004d6670());
        if (_strnicmp(acGame, acFile, strlen(acGame)) == 0)
            bAllowed = true;
        else
            luaL_error(L, "Access to this path is not permitted.");
    }
    else
    {
        luaL_error(L, "This schema is not permitted.");
    }
    if (bAllowed)
        pFriends->ActivateGameOverlayToWebPage(szUrl);
    return 0;
}
