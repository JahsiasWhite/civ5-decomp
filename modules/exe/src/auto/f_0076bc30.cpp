// c5d-cflags: -/EHsc +/GS-
// c5d-pch: string
// Lua functions of the table Network that send something to the other players or tell how the connection is.
#include <string>
#include "LuaApi.h"

// src: LIB
struct luaL_Buffer
{
    char* p;
    int lvl;
    lua_State* L;
    char buffer[512];
};
extern "C"
{
// src: LIB [0x00889678]
void __cdecl luaL_buffinit(lua_State* L, luaL_Buffer* pBuffer);
// src: LIB [0x00889672]
void __cdecl luaL_addlstring(luaL_Buffer* pBuffer, const char* szText, unsigned int uiLength);
// src: LIB [0x0088966c]
void __cdecl luaL_pushresult(luaL_Buffer* pBuffer);
}

// Unnamed slots of a virtual table.
#define V1(n) virtual void v##n();
#define V2(n) V1(n##_0) V1(n##_1)
#define V4(n) V1(n##_0) V1(n##_1) V1(n##_2) V1(n##_3)
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)
#define V64(n) V16(n##_0) V16(n##_1) V16(n##_2) V16(n##_3)

// Tells the other players what the local player does.
// src: GUESS (confidence: low)
class NetSender_0076bc30
{
public:
    V16(00) V4(10) V4(14) V2(18)
    // src: GUESS (confidence: low)
    virtual void EnhanceReligion(int iPlayer, int iReligion, const char* szName, int iBeliefA, int iBeliefB,
                                 int iCityX, int iCityY);
    V16(1b) V2(2b) V1(2d)
    // src: GUESS (confidence: low)
    virtual void Research(int iTech, int iDiscover, int iPlayerToStealFrom, bool bShift);
    V16(2f) V2(3f)
    // src: GUESS (confidence: low)
    virtual void ReturnCivilian(bool bReturn, int iPlayer, int iUnit);
    V64(42) V64(82) V16(c2) V16(d2) V4(e2) V4(e6) V4(ea) V2(ee) V1(f0)
    // src: GUESS (confidence: low)
    virtual void LeagueEditName(int iLeague, int iPlayer, const char* szName);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x1460];
    // src: GUESS (confidence: low)
    NetSender_0076bc30* m_pNetSender;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// The net host. It is known under several names; each of them only holds the methods found so far.
// src: GUESS (confidence: low)
class Unk_007d3350
{
public:
    // src: GUESS (confidence: low) [0x007d3350]
    void SetVal(int iValue);
};
// src: GUESS (confidence: low)
class Host_007d38f0 : public Unk_007d3350
{
public:
    // src: GUESS (confidence: low) [0x007d38f0]
    void SendRequest(int iSlot);
};
// src: GUESS (confidence: low)
class MemberGetter_0075bfc0 : public Host_007d38f0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class Host_00575820 : public MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetVal();
};
// src: GUESS (confidence: low)
class Host_005e88c0 : public Host_00575820
{
public:
    // src: GUESS (confidence: low) [0x007d3880]
    bool AreAllSlotsReady();
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);
    // src: GUESS (confidence: low)
    char m_ac000[0x14b];
    // src: GUESS (confidence: low)
    bool m_bSteam;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// Steamworks ISteamUser; only the slot used here is named.
// src: COMMUNITY (Steamworks SDK)
class ISteamUser
{
public:
    // src: COMMUNITY (Steamworks SDK)
    virtual int GetHSteamUser() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual bool BLoggedOn() = 0;
};
// src: EXE (import) [0x00939e38]
extern "C" __declspec(dllimport) ISteamUser* SteamUser();

// src: GUESS (confidence: low) [0x0042ddd0]
int EncodeUrl_0042ddd0(const char* szText, unsigned int uiLength, char* acOut, unsigned int uiOut,
                       unsigned int* puiRead, unsigned int* puiWritten);
// src: GUESS (confidence: low) [0x0042de90]
int DecodeUrl_0042de90(const char* szText, unsigned int uiLength, char* acOut, unsigned int uiOut,
                       unsigned int* puiRead, unsigned int* puiWritten);

// How long the turn slices took.
// src: GUESS (confidence: low)
class SampleStats_007bedb0
{
public:
    // src: GUESS (confidence: low) [0x007c27b0]
    int GetAverage();
    // src: GUESS (confidence: low)
    int m_iLongest;
    // src: GUESS (confidence: low)
    int m_iShortest;
};
// src: GUESS (confidence: low)
struct Item_007bee90;
// src: GUESS (confidence: low) [0x007bee90]
Item_007bee90* GetItem_007bee90(unsigned int uiPlayer);
// src: GUESS (confidence: low) [0x007beeb0]
char* GetData_007beeb0();
// src: GUESS (confidence: low) [0x007bdc90]
int GetMaxMessages_007bdc90();
// src: GUESS (confidence: low) [0x007bdca0]
void SetClamped_007bdca0(int iValue);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099ce7c]
extern const char g_szError_0099ce7c[];
// src: EXE [0x0099ce9c]
extern const char g_szError_0099ce9c[];
// src: EXE [0x0099cebc]
extern const char g_szShortest_0099cebc[];
// src: EXE [0x0099cec8]
extern const char g_szLongest_0099cec8[];
// src: EXE [0x0099ced0]
extern const char g_szAverage_0099ced0[];
// src: EXE [0x0099ced8]
extern const char g_szShortest_0099ced8[];
// src: EXE [0x0099cee4]
extern const char g_szLongest_0099cee4[];
// src: EXE [0x0099ceec]
extern const char g_szAverage_0099ceec[];
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_00a13f97[];

// Messages to the other players.
// src: GUESS (confidence: low)
class NetMessage_007beec0
{
public:
    // src: GUESS (confidence: low) [0x007beec0]
    NetMessage_007beec0(int iMaxMessages);
    // src: GUESS (confidence: low) [0x007bfbb0]
    void Destroy_007bfbb0();
    __forceinline ~NetMessage_007beec0() { Destroy_007bfbb0(); }
    // src: GUESS (confidence: low)
    int m_ai00[13];
};
// The game core's string: a std::string that also takes a null pointer.
// src: GUESS (confidence: low)
class CvString_0076d280 : public std::string
{
public:
    __forceinline CvString_0076d280(const char* szText) : std::string(szText ? szText : g_szText_00a13f97) {}
};
// src: GUESS (confidence: low)
class NetMessage_0076d280
{
public:
    // src: GUESS (confidence: low) [0x007c6990]
    NetMessage_0076d280(int iFrom, CvString_0076d280 strText, int iKind, int iTo);
    // src: GUESS (confidence: low)
    int m_ai00[13];
    // src: GUESS (confidence: low)
    std::string m_strText;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_iTo;
};
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    int m_ai08[10];
};
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();
    // src: GUESS (confidence: low)
    int m_ai04[0x5f];
};
// src: GUESS (confidence: low)
class Stream_007d9840
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Stream_007d9840();
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007d9840();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class FlaggedMessage_0076d390 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit FlaggedMessage_0076d390(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};
// Several messages in one.
// src: GUESS (confidence: low)
class Batch_0076d390 : public FlaggedMessage_0076d390
{
public:
    // src: GUESS (confidence: low)
    __forceinline Batch_0076d390() : FlaggedMessage_0076d390(0x3f3) { m_iMessages = 0; }
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low) [0x00429380]
    Batch_0076d390* Add(const void* pMessage);
    // src: GUESS (confidence: low)
    int m_iMessages;
    // src: GUESS (confidence: low)
    Stream_007d9840 m_kStream;
};

// "SendResearch"; src: EXE [0x0076bc30]
int Lua_Func_0076bc30(lua_State* L)
{
    int iTech = lua_tointeger(L, 1);
    int iDiscover = lua_tointeger(L, 2);
    int iPlayerToStealFrom = lua_tointeger(L, 3);
    bool bShift = lua_toboolean(L, 4) != 0;
    g_pEngineOwner_0076c1c0->m_pNetSender->Research(iTech, iDiscover, iPlayerToStealFrom, bShift);
    return 0;
}

// "SendReturnCivilian"; src: EXE [0x0076bf50]
int Lua_Func_0076bf50(lua_State* L)
{
    bool bReturn = lua_toboolean(L, 1) != 0;
    int iPlayer = lua_tointeger(L, 2);
    int iUnit = lua_tointeger(L, 3);
    g_pEngineOwner_0076c1c0->m_pNetSender->ReturnCivilian(bReturn, iPlayer, iUnit);
    return 0;
}

// "SendEnhanceReligion"; src: EXE [0x0076c270]
int Lua_Func_0076c270(lua_State* L)
{
    int iPlayer = luaL_checkinteger(L, 1);
    int iReligion = luaL_checkinteger(L, 2);
    const char* szName = lua_tolstring(L, 3, 0);
    int iBeliefA = luaL_checkinteger(L, 4);
    int iBeliefB = luaL_checkinteger(L, 5);
    int iCityX = luaL_checkinteger(L, 6);
    int iCityY = luaL_checkinteger(L, 7);
    g_pEngineOwner_0076c1c0->m_pNetSender->EnhanceReligion(iPlayer, iReligion, szName, iBeliefA, iBeliefB, iCityX,
                                                           iCityY);
    return 0;
}

// "SendLeagueEditName"; src: EXE [0x0076c5f0]
int Lua_Func_0076c5f0(lua_State* L)
{
    int iLeague = luaL_checkinteger(L, 1);
    int iPlayer = luaL_checkinteger(L, 2);
    const char* szName = lua_tolstring(L, 3, 0);
    g_pEngineOwner_0076c1c0->m_pNetSender->LeagueEditName(iLeague, iPlayer, szName);
    return 0;
}

// "URLEncode"; src: EXE [0x0076ca50]
int Lua_Func_0076ca50(lua_State* L)
{
    unsigned int uiLeft;
    const char* szText = luaL_checklstring(L, 1, &uiLeft);
    if (szText)
    {
        unsigned int uiRead = 0;
        unsigned int uiWritten = 0;
        luaL_Buffer kBuffer;
        luaL_buffinit(L, &kBuffer);
        for (;;)
        {
            char acOut[512];
            int iResult = EncodeUrl_0042ddd0(szText, uiLeft, acOut, 512, &uiRead, &uiWritten);
            uiLeft -= uiRead;
            szText += uiRead;
            switch (iResult)
            {
            case 0:
                luaL_addlstring(&kBuffer, acOut, uiWritten);
                luaL_pushresult(&kBuffer);
                return 1;
            case 1:
                luaL_error(L, g_szError_0099ce7c);
                return 0;
            case 2:
                luaL_addlstring(&kBuffer, acOut, uiWritten);
                break;
            }
        }
    }
    return 0;
}

// "URLDecode"; src: EXE [0x0076cb40]
int Lua_Func_0076cb40(lua_State* L)
{
    unsigned int uiLeft;
    const char* szText = luaL_checklstring(L, 1, &uiLeft);
    if (szText)
    {
        unsigned int uiRead = 0;
        unsigned int uiWritten = 0;
        luaL_Buffer kBuffer;
        luaL_buffinit(L, &kBuffer);
        for (;;)
        {
            char acOut[512];
            int iResult = DecodeUrl_0042de90(szText, uiLeft, acOut, 512, &uiRead, &uiWritten);
            uiLeft -= uiRead;
            szText += uiRead;
            switch (iResult)
            {
            case 0:
                luaL_addlstring(&kBuffer, acOut, uiWritten);
                luaL_pushresult(&kBuffer);
                return 1;
            case 1:
                luaL_error(L, g_szError_0099ce9c);
                return 0;
            case 2:
                luaL_addlstring(&kBuffer, acOut, uiWritten);
                break;
            }
        }
    }
    return 0;
}

// "IsEveryoneConnected"; src: EXE [0x0076cc60]
int Lua_Func_0076cc60(lua_State* L)
{
    lua_pushboolean(L, g_netHost_02c712e4->AreAllSlotsReady());
    return 1;
}

// "IsConnectedToSteam"; src: EXE [0x0076cd40]
int Lua_Func_0076cd40(lua_State* L)
{
    ISteamUser* pUser = SteamUser();
    if (pUser)
    {
        lua_pushboolean(L, g_netHost_02c712e4->m_bSteam && pUser->BLoggedOn());
        return 1;
    }
    return 0;
}

// "GetDebugLogLevel"; src: EXE [0x0076ce50]
int Lua_Func_0076ce50(lua_State* L)
{
    lua_pushinteger(L, g_netHost_02c712e4->GetMember());
    return 1;
}

// "SetDebugLogLevel"; src: EXE [0x0076ce70]
int Lua_Func_0076ce70(lua_State* L)
{
    int iLevel = lua_tointeger(L, 1);
    g_netHost_02c712e4->SetVal(iLevel);
    return 0;
}

// "GetPlayerTurnSliceInfo"; src: EXE [0x0076ce90]
int Lua_Func_0076ce90(lua_State* L)
{
    SampleStats_007bedb0* pStats = (SampleStats_007bedb0*)GetItem_007bee90(lua_tointeger(L, 1));
    lua_createtable(L, 0, 3);
    int iTable = lua_gettop(L);
    lua_pushstring(L, g_szShortest_0099cebc);
    lua_pushinteger(L, pStats->m_iShortest);
    lua_rawset(L, iTable);
    lua_pushstring(L, g_szLongest_0099cec8);
    lua_pushinteger(L, pStats->m_iLongest);
    lua_rawset(L, iTable);
    lua_pushstring(L, g_szAverage_0099ced0);
    lua_pushinteger(L, pStats->GetAverage());
    lua_rawset(L, iTable);
    return 1;
}

// "GetLocalTurnSliceInfo"; src: EXE [0x0076cf30]
int Lua_Func_0076cf30(lua_State* L)
{
    lua_tointeger(L, 1);
    SampleStats_007bedb0* pStats = (SampleStats_007bedb0*)GetData_007beeb0();
    lua_createtable(L, 0, 3);
    int iTable = lua_gettop(L);
    lua_pushstring(L, g_szShortest_0099ced8);
    lua_pushinteger(L, pStats->m_iShortest);
    lua_rawset(L, iTable);
    lua_pushstring(L, g_szLongest_0099cee4);
    lua_pushinteger(L, pStats->m_iLongest);
    lua_rawset(L, iTable);
    lua_pushstring(L, g_szAverage_0099ceec);
    lua_pushinteger(L, pStats->GetAverage());
    lua_rawset(L, iTable);
    return 1;
}

// "GetTurnSliceMaxMessageCount"; src: EXE [0x0076cfd0]
int Lua_Func_0076cfd0(lua_State* L)
{
    lua_pushinteger(L, GetMaxMessages_007bdc90());
    return 1;
}

// "SetTurnSliceMaxMessageCount"; src: EXE [0x0076cff0]
int Lua_Func_0076cff0(lua_State* L)
{
    int iMessages = lua_tointeger(L, 1);
    if (g_netHost_02c712e4->IsLobbyReady())
    {
        SetClamped_007bdca0(iMessages);
        NetMessage_007beec0 kMessage(GetMaxMessages_007bdc90());
        g_netHost_02c712e4->VirtualCall((int)&kMessage);
    }
    return 0;
}

// "SetPlayerDesiredSlot"; src: EXE [0x0076d0b0]
int Lua_Func_0076d0b0(lua_State* L)
{
    int iSlot = lua_tointeger(L, 1);
    g_netHost_02c712e4->SendRequest(iSlot);
    return 1;
}

// "SendChat"; src: EXE [0x0076d280]
int Lua_Func_0076d280(lua_State* L)
{
    int iFrom = -1;
    if (g_netHost_02c712e4)
        iFrom = g_netHost_02c712e4->GetVal();
    int iKind = -2;
    int iTo = -1;
    if (lua_gettop(L) > 1)
    {
        int iTeam = lua_tointeger(L, 2);
        int iPlayer = lua_tointeger(L, 3);
        if (iTeam != -1)
        {
            iTo = iTeam;
            iKind = -3;
        }
        else if (iPlayer != -1)
        {
            iTo = iPlayer;
            iKind = -4;
        }
    }
    NetMessage_0076d280 kMessage(iFrom, lua_tolstring(L, 1, 0), iKind, iTo);
    g_netHost_02c712e4->VirtualCall((int)&kMessage);
    return 0;
}

// "BroadcastPlayerInfo"; src: EXE [0x0076d390]
int Lua_Func_0076d390(lua_State* L)
{
    if (g_netHost_02c712e4->IsLobbyReady())
    {
        Batch_0076d390 kBatch;
        for (int i = 0; i < 63; i++)
        {
            Settings_004adc70 kSettings(i);
            kBatch.Add(&kSettings);
        }
        g_netHost_02c712e4->VirtualCall((int)&kBatch);
    }
    else
    {
        Settings_004adc70 kSettings(g_netHost_02c712e4->GetVal());
        g_netHost_02c712e4->VirtualCall((int)&kSettings);
    }
    return 0;
}
