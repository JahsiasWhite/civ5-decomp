#include "LuaApi.h"

// src: EXE [0x00993b5c]
extern const char g_szEvent_00993b5c[];
// src: EXE [0x00993b64]
extern const char g_szindex_00993b64[];
// src: EXE [0x00993b6c]
extern const char g_sznewindex_00993b6c[];

// src: GUESS (confidence: medium) [0x006e8b50]
void PushEventTable_006e8b50(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993b5c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993b64);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993b6c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
