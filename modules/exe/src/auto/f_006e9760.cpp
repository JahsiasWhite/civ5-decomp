#include "LuaApi.h"

// src: EXE [0x00994048]
extern const char g_szEvent_00994048[];
// src: EXE [0x00994050]
extern const char g_szindex_00994050[];
// src: EXE [0x00994058]
extern const char g_sznewindex_00994058[];

// src: GUESS (confidence: medium) [0x006e9760]
void PushEventTable_006e9760(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994048);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994050);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994058);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
