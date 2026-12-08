// c5d-cflags: -/EHsc -/GL
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0x944];
    // src: GUESS (confidence: low)
    Database::Connection m_kLocDb; // +0x944
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: medium) [0x009998b8]
extern const char g_szType_009998b8[];

// src: SDK [0x00762930]
int l_GetSupportedSpokenLanguages_0074b3b0(lua_State* L)
{
    lua_pushstring(L, "DisplayName");
    int iDisplayName = lua_gettop(L);
    lua_pushstring(L, g_szType_009998b8);
    int iType = lua_gettop(L);
    lua_pushstring(L, "Path");
    int iPath = lua_gettop(L);
    lua_createtable(L, 0, 0);
    int iTable = lua_gettop(L);

    int idx = 1;
    Database::Results kResults(0);
    Database::Connection* pDb = &g_pEngineOwner_0076c1c0->m_kLocDb;
    if (pDb->Execute(kResults, "Select Type, DisplayName, Path from Localization.SpokenLanguages", -1))
    {
        while (kResults.Step())
        {
            lua_createtable(L, 0, 2);
            lua_pushvalue(L, iType);
            lua_pushstring(L, kResults.GetText(0));
            lua_rawset(L, -3);
            lua_pushvalue(L, iDisplayName);
            lua_pushstring(L, kResults.GetText(1));
            lua_rawset(L, -3);
            lua_pushvalue(L, iPath);
            lua_pushstring(L, kResults.GetText(2));
            lua_rawset(L, -3);
            lua_rawseti(L, iTable, idx);
            ++idx;
        }
    }
    return 1;
}
