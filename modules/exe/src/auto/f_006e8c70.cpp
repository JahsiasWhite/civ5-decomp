#include "LuaApi.h"

// src: EXE [0x00993bd4]
extern const char g_szEvent_00993bd4[];
// src: EXE [0x00993bdc]
extern const char g_szindex_00993bdc[];
// src: EXE [0x00993be4]
extern const char g_sznewindex_00993be4[];

// src: GUESS (confidence: medium) [0x006e8c70]
void PushEventTable_006e8c70(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993bd4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993bdc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993be4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
