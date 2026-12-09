#include "LuaApi.h"

// src: EXE [0x009939f4]
extern const char g_szEvent_009939f4[];
// src: EXE [0x009939fc]
extern const char g_szindex_009939fc[];
// src: EXE [0x00993a04]
extern const char g_sznewindex_00993a04[];

// src: GUESS (confidence: medium) [0x006e87f0]
void PushEventTable_006e87f0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009939f4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009939fc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993a04);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
