#include "LuaApi.h"

// src: EXE [0x009931fc]
extern const char g_szEvent_009931fc[];
// src: EXE [0x00993204]
extern const char g_szindex_00993204[];
// src: EXE [0x0099320c]
extern const char g_sznewindex_0099320c[];

// src: GUESS (confidence: medium) [0x006e7450]
void PushEventTable_006e7450(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009931fc);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993204);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_0099320c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
