#include "LuaApi.h"

// src: EXE [0x00993ae4]
extern const char g_szEvent_00993ae4[];
// src: EXE [0x00993aec]
extern const char g_szindex_00993aec[];
// src: EXE [0x00993af4]
extern const char g_sznewindex_00993af4[];

// src: GUESS (confidence: medium) [0x006e8a30]
void PushEventTable_006e8a30(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993ae4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993aec);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993af4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
