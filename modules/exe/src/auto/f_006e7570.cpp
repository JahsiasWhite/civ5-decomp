#include "LuaApi.h"

// src: EXE [0x00993274]
extern const char g_szEvent_00993274[];
// src: EXE [0x0099327c]
extern const char g_szindex_0099327c[];
// src: EXE [0x00993284]
extern const char g_sznewindex_00993284[];

// src: GUESS (confidence: medium) [0x006e7570]
void PushEventTable_006e7570(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993274);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099327c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993284);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
