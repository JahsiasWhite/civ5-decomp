// Lua: gives a query's rows one by one.
#include "LuaApi.h"
#include "Database/Lua.h"
// src: GUESS (confidence: low) [0x006e3d00]
int LuaStep_006e4080(lua_State* L);
// src: GUESS (confidence: low)
struct Global_006e4080
{
    char m_ac00[2372];  // src: GUESS (confidence: low)
    int m_iConnection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_006e4080* g_pkGlobal_006e4080;

// src: GUESS (confidence: low) [0x006e4080]
int LuaQuery_006e4080(lua_State* L)
{
    const char* szQuery = luaL_checklstring(L, 1, 0);
    Database::Scripting::Lua::PushDatabaseQuery(L, (Database::Connection*)&g_pkGlobal_006e4080->m_iConnection, szQuery);
    lua_pushcclosure(L, LuaStep_006e4080, 1);
    return 1;
}
