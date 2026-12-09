#include "LuaApi.h"

// src: EXE [0x00993364]
extern const char g_szEvent_00993364[];
// src: EXE [0x0099336c]
extern const char g_szindex_0099336c[];
// src: EXE [0x00993374]
extern const char g_sznewindex_00993374[];

// src: GUESS (confidence: medium) [0x006e77b0]
void PushEventTable_006e77b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993364);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099336c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993374);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
