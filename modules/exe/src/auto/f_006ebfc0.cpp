#include "LuaApi.h"

// src: EXE [0x009950ec]
extern const char g_szEvent_009950ec[];
// src: EXE [0x009950f4]
extern const char g_szindex_009950f4[];
// src: EXE [0x009950fc]
extern const char g_sznewindex_009950fc[];

// src: GUESS (confidence: medium) [0x006ebfc0]
void PushEventTable_006ebfc0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009950ec);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009950f4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009950fc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
