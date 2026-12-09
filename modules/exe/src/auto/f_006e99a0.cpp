#include "LuaApi.h"

// src: EXE [0x00994138]
extern const char g_szEvent_00994138[];
// src: EXE [0x00994140]
extern const char g_szindex_00994140[];
// src: EXE [0x00994148]
extern const char g_sznewindex_00994148[];

// src: GUESS (confidence: medium) [0x006e99a0]
void PushEventTable_006e99a0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994138);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994140);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994148);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
