#include "LuaApi.h"

// src: EXE [0x00992680]
extern const char g_szEvent_00992680[];
// src: EXE [0x00992688]
extern const char g_szindex_00992688[];
// src: EXE [0x00992690]
extern const char g_sznewindex_00992690[];

// src: GUESS (confidence: medium) [0x006e5890]
void PushEventTable_006e5890(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992680);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992688);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992690);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
