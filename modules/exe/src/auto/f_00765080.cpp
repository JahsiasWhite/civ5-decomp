// c5d-cflags: -/EHsc -/GL
// Matchmaking.GetMultiplayerGameList and GetMultiplayerServerEntry: give a script what is known about the games that were
// found, or about one of them.
#include "LuaApi.h"

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class Text_00765080
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: SDK [0x0045e5c0]
    static void* GetInitData();
    // src: SDK [0x004218f0]
    Text_00765080(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~Text_00765080()
    {
        Header* pBlock = (Header*)m_szText - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData() + 0x0c;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// Texts that the program holds more than once.
// src: EXE [0x00999f9c]
extern const char g_szMapName_00999f9c[];
// src: EXE [0x00999fac]
extern const char g_szWorldSize_00999fac[];
// src: EXE [0x00999fec]
extern const char g_szDlcHosted_00999fec[];
// src: EXE [0x0099a004]
extern const char g_szDlcRequired_0099a004[];
// src: EXE [0x00999fa4]
extern const char g_szMapName_00999fa4[];
// src: EXE [0x00999fb8]
extern const char g_szWorldSize_00999fb8[];
// src: EXE [0x00999fd8]
extern const char g_szWorldSizeTranslated_00999fd8[];
// src: EXE [0x00999b9a]
extern const char g_szEmpty_00999b9a[];

// The ids of a list of packages.
// src: GUESS (confidence: low)
class KeyList_007b5530
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    KeyList_007b5530();
    // src: GUESS (confidence: low) [0x00495980]
    ~KeyList_007b5530();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CountedString_00621550;
// src: GUESS (confidence: low)
class Owner_00621b10;
// src: GUESS (confidence: low) [0x006238a0]
void AddGuids_006238a0(const CountedString_00621550& strText, Owner_00621b10& kOwner);
// src: GUESS (confidence: low)
class Ids_007d8060;
// src: GUESS (confidence: low) [0x006239f0]
bool HasAll_007d8060(const Ids_007d8060& kIds, Ids_007d8060* pkMissing);

// The games that were found.
// src: GUESS (confidence: low)
class Servers_00765080
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Func014();
    // src: GUESS (confidence: low)
    virtual void Func018();
    // src: GUESS (confidence: low)
    virtual void Func01c();
    // src: GUESS (confidence: low)
    virtual void Func020();
    // src: GUESS (confidence: low)
    virtual void Func024();
    // src: GUESS (confidence: low)
    virtual void Func028();
    // src: GUESS (confidence: low)
    virtual void Func02c();
    // src: GUESS (confidence: low)
    virtual void Func030();
    // src: GUESS (confidence: low)
    virtual void Func034();
    // src: GUESS (confidence: low)
    virtual void Func038();
    // src: GUESS (confidence: low)
    virtual void Func03c();
    // src: GUESS (confidence: low)
    virtual void Func040();
    // src: GUESS (confidence: low)
    virtual void Func044();
    // src: GUESS (confidence: low)
    virtual void Func048();
    // src: GUESS (confidence: low)
    virtual void Func04c();
    // src: GUESS (confidence: low)
    virtual void Func050();
    // src: GUESS (confidence: low)
    virtual void Func054();
    // src: GUESS (confidence: low)
    virtual void Func058();
    // src: GUESS (confidence: low)
    virtual void Func05c();
    // src: GUESS (confidence: low)
    virtual void Func060();
    // src: GUESS (confidence: low)
    virtual void Func064();
    // src: GUESS (confidence: low)
    virtual void Func068();
    // src: GUESS (confidence: low)
    virtual void Func06c();
    // src: GUESS (confidence: low)
    virtual void Func070();
    // src: GUESS (confidence: low)
    virtual int GetCount();
    // src: GUESS (confidence: low)
    virtual int GetId(int iIndex);
    // src: GUESS (confidence: low)
    virtual Text_00765080 GetName(int iServer);
    // src: GUESS (confidence: low)
    virtual void Func080();
    // src: GUESS (confidence: low)
    virtual void Func084();
    // src: GUESS (confidence: low)
    virtual int GetPlayers(int iServer);
    // src: GUESS (confidence: low)
    virtual int GetMaxPlayers(int iServer);
    // src: GUESS (confidence: low)
    virtual void Func090();
    // src: GUESS (confidence: low)
    virtual void Func094();
    // src: GUESS (confidence: low)
    virtual void Func098();
    // src: GUESS (confidence: low)
    virtual Text_00765080 GetValue(int iServer, const Text_00765080& strKey);
    // src: GUESS (confidence: low)
    virtual void Func0a0();
    // src: GUESS (confidence: low)
    virtual void Func0a4();
    // src: GUESS (confidence: low)
    virtual void Func0a8();
    // src: GUESS (confidence: low)
    virtual void Func0ac();
    // src: GUESS (confidence: low)
    virtual void Func0b0();
    // src: GUESS (confidence: low)
    virtual void Func0b4();
    // src: GUESS (confidence: low)
    virtual void Func0b8();
    // src: GUESS (confidence: low)
    virtual void Func0bc();
    // src: GUESS (confidence: low)
    virtual void Func0c0();
    // src: GUESS (confidence: low)
    virtual void Func0c4();
    // src: GUESS (confidence: low)
    virtual void Func0c8();
    // src: GUESS (confidence: low)
    virtual void Func0cc();
    // src: GUESS (confidence: low)
    virtual void Func0d0();
    // src: GUESS (confidence: low)
    virtual void Func0d4();
    // src: GUESS (confidence: low)
    virtual void Func0d8();
    // src: GUESS (confidence: low)
    virtual int Refresh(int iServer);
};
// src: GUESS (confidence: low)
struct Host_00765080
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Servers_00765080* m_pkServers;  // src: GUESS (confidence: low), +0x08
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00765080* g_pkHost_00765080;

// Puts a table with what is known about a game into the table on top of the stack.
// src: GUESS (confidence: low) [0x00765080]
static void PushServer_00765080(lua_State* L, Servers_00765080* pkServers, int iServer, int iIndex)
{
    if (iServer < 0)
        return;
    lua_createtable(L, 0, 0);
    lua_pushstring(L, pkServers->GetName(iServer).m_szText);
    lua_setfield(L, -2, "serverName");
    lua_pushinteger(L, pkServers->GetPlayers(iServer));
    lua_setfield(L, -2, "numPlayers");
    lua_pushinteger(L, pkServers->GetMaxPlayers(iServer));
    lua_setfield(L, -2, "maxPlayers");
    const Text_00765080 strMembers = pkServers->GetValue(iServer, "Members");
    lua_pushstring(L, strMembers.m_szText);
    lua_setfield(L, -2, "Players");
    lua_pushinteger(L, iServer);
    lua_setfield(L, -2, "serverID");
    const Text_00765080 strMap = pkServers->GetValue(iServer, g_szMapName_00999f9c);
    lua_pushstring(L, strMap.m_szText);
    lua_setfield(L, -2, g_szMapName_00999fa4);
    const Text_00765080 strSize = pkServers->GetValue(iServer, g_szWorldSize_00999fac);
    lua_pushstring(L, strSize.m_szText);
    lua_setfield(L, -2, g_szWorldSize_00999fb8);
    const Text_00765080 strSizeName = pkServers->GetValue(iServer, "WorldSizeTranslated");
    lua_pushstring(L, strSizeName.m_szText);
    lua_setfield(L, -2, g_szWorldSizeTranslated_00999fd8);
    const Text_00765080 strHosted = pkServers->GetValue(iServer, g_szDlcHosted_00999fec);
    lua_pushstring(L, strHosted.m_szText);
    lua_setfield(L, -2, "hostedDLC");
    const Text_00765080 strRequired = pkServers->GetValue(iServer, g_szDlcRequired_0099a004);
    lua_pushstring(L, strRequired.m_szText);
    lua_setfield(L, -2, "requiredDLC");
    KeyList_007b5530 kRequired;
    AddGuids_006238a0((const CountedString_00621550&)strRequired, (Owner_00621b10&)kRequired);
    lua_pushinteger(L, HasAll_007d8060((const Ids_007d8060&)kRequired, 0) ? 1 : 0);
    lua_setfield(L, -2, "requiredDLCAvailable");
    lua_pushstring(L, g_szEmpty_00999b9a);
    lua_setfield(L, -2, "hostedMods");
    lua_rawseti(L, -2, iIndex + 1);
}

// Gives a script a table of all games that were found.
// src: GUESS (confidence: high) [0x007655c0]
int l_GetMultiplayerGameList_00511d10(lua_State* L)
{
    if (g_pkHost_00765080 != 0)
    {
        Servers_00765080* pkServers = g_pkHost_00765080->m_pkServers;
        if (pkServers != 0)
        {
            const int iServers = pkServers->GetCount();
            if (iServers > 0)
            {
                lua_createtable(L, iServers, 0);
                for (int i = 0; i < iServers; ++i)
                {
                    const int iServer = pkServers->GetId(i);
                    PushServer_00765080(L, pkServers, iServer, i);
                }
                return 1;
            }
        }
    }
    return 0;
}

// Gives a script a table with one of the games.
// src: GUESS (confidence: high) [0x00765630]
int l_GetMultiplayerServerEntry_006e9db0(lua_State* L)
{
    if (g_pkHost_00765080 != 0)
    {
        Servers_00765080* pkServers = g_pkHost_00765080->m_pkServers;
        if (pkServers != 0)
        {
            const int iServer = lua_tointeger(L, 1);
            if (pkServers->Refresh(iServer) != 0)
            {
                lua_createtable(L, 1, 0);
                PushServer_00765080(L, pkServers, iServer, 0);
                return 1;
            }
        }
    }
    return 0;
}
