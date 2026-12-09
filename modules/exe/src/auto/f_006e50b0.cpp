#include "LuaApi.h"

// src: EXE [0x00992338]
extern const char g_szEvent_00992338[];
// src: EXE [0x00992340]
extern const char g_szindex_00992340[];
// src: EXE [0x00992348]
extern const char g_sznewindex_00992348[];

// src: GUESS (confidence: medium) [0x006e50b0]
void PushEventTable_006e50b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992338);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992340);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992348);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
