#include "LuaApi.h"

// src: EXE [0x00992860]
extern const char g_szEvent_00992860[];
// src: EXE [0x00992868]
extern const char g_szindex_00992868[];
// src: EXE [0x00992870]
extern const char g_sznewindex_00992870[];

// src: GUESS (confidence: medium) [0x006e5d10]
void PushEventTable_006e5d10(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992860);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992868);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992870);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
