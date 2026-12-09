#include "LuaApi.h"

// src: EXE [0x00995308]
extern const char g_szEvent_00995308[];
// src: EXE [0x00995310]
extern const char g_szindex_00995310[];
// src: EXE [0x00995318]
extern const char g_sznewindex_00995318[];

// src: GUESS (confidence: medium) [0x006ec510]
void PushEventTable_006ec510(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995308);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995310);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995318);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
