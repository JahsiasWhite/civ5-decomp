// Lua: gives a query over the mods' entry points.
#include "LuaApi.h"
#include "Database/Lua.h"
// src: GUESS (confidence: low) [0x0099b4e0]
extern const char g_szQuery_00767800[];
// src: GUESS (confidence: low) [0x00766540]
int LuaStep_00767800(lua_State* L);
// src: GUESS (confidence: low)
struct Global_00767800
{
    char m_ac00[2808];  // src: GUESS (confidence: low)
    int m_iConnection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00767800* g_pkGlobal_00767800;

// src: GUESS (confidence: low) [0x00767800]
int LuaQuery_00767800(lua_State* L)
{
    Database::Scripting::Lua::PushDatabaseQuery(L, (Database::Connection*)&g_pkGlobal_00767800->m_iConnection, g_szQuery_00767800);
    lua_pushcclosure(L, LuaStep_00767800, 1);
    return 1;
}
