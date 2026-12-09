#include "LuaApi.h"

// src: EXE [0x0099298c]
extern const char g_szEvent_0099298c[];
// src: EXE [0x00992994]
extern const char g_szindex_00992994[];
// src: EXE [0x0099299c]
extern const char g_sznewindex_0099299c[];

// src: GUESS (confidence: medium) [0x006e5fe0]
void PushEventTable_006e5fe0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099298c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00992994);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099299c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
