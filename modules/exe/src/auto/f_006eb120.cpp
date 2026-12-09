#include "LuaApi.h"

// src: EXE [0x00994ad4]
extern const char g_szEvent_00994ad4[];
// src: EXE [0x00994adc]
extern const char g_szindex_00994adc[];
// src: EXE [0x00994ae4]
extern const char g_sznewindex_00994ae4[];

// src: GUESS (confidence: medium) [0x006eb120]
void PushEventTable_006eb120(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00994ad4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00994adc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994ae4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
