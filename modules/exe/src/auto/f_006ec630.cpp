#include "LuaApi.h"

// src: EXE [0x00995380]
extern const char g_szEvent_00995380[];
// src: EXE [0x00995388]
extern const char g_szindex_00995388[];
// src: EXE [0x00995390]
extern const char g_sznewindex_00995390[];

// src: GUESS (confidence: medium) [0x006ec630]
void PushEventTable_006ec630(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995380);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995388);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995390);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
