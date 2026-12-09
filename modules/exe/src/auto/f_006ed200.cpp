#include "LuaApi.h"

// src: EXE [0x0099586c]
extern const char g_szEvent_0099586c[];
// src: EXE [0x00995874]
extern const char g_szindex_00995874[];
// src: EXE [0x0099587c]
extern const char g_sznewindex_0099587c[];

// src: GUESS (confidence: medium) [0x006ed200]
void PushEventTable_006ed200(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099586c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995874);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099587c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
