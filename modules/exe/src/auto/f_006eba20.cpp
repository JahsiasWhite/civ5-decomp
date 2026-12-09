#include "LuaApi.h"

// src: EXE [0x00994e94]
extern const char g_szEvent_00994e94[];
// src: EXE [0x00994e9c]
extern const char g_szindex_00994e9c[];
// src: EXE [0x00994ea4]
extern const char g_sznewindex_00994ea4[];

// src: GUESS (confidence: medium) [0x006eba20]
void PushEventTable_006eba20(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994e94);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994e9c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994ea4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
