// c5d-cflags: -/EHsc -/GL
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0xaf8];
    // src: GUESS (confidence: low)
    Database::Connection m_kModsDb; // +0xaf8
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: medium) [0x0099b22c]
extern const char g_szModID_0099b22c[];
// src: GUESS (confidence: medium) [0x0099b23c]
extern const char g_szPath_0099b23c[];

// src: GUESS (confidence: low) [0x00767140]
int lGetModFile_00767140(lua_State* L)
{
    const char* szModID = luaL_checklstring(L, 1, 0);
    int iVersion = luaL_checkinteger(L, 2);
    const char* szPath = luaL_checklstring(L, 3, 0);
    Database::Connection* pDb = &g_pEngineOwner_0076c1c0->m_kModsDb;

    Database::Results kResults(0);
    if (pDb->Execute(kResults, "SELECT md5,EvaluatedPath FROM ModFiles where ModID = ? and Version = ? and Path = ? LIMIT 1", -1))
    {
        kResults.Bind(1, szModID, -1, false);
        kResults.Bind(2, iVersion);
        kResults.Bind(3, szPath, -1, false);
        if (kResults.Step())
        {
            lua_createtable(L, 0, 5);
            int iTable = lua_gettop(L);
            lua_pushvalue(L, 1);
            lua_setfield(L, iTable, g_szModID_0099b22c);
            lua_pushvalue(L, 2);
            lua_setfield(L, iTable, "Version");
            lua_pushvalue(L, 3);
            lua_setfield(L, iTable, g_szPath_0099b23c);
            lua_pushstring(L, kResults.GetText("md5"));
            lua_setfield(L, iTable, "md5 ");
            lua_pushstring(L, kResults.GetText("EvaluatedPath"));
            lua_setfield(L, iTable, "EvaluatedPath ");
            return 1;
        }
    }
    return 0;
}
