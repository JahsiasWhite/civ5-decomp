#include "LuaApi.h"

// src: EXE [0x00995128]
extern const char g_szEvent_00995128[];
// src: EXE [0x00995130]
extern const char g_szindex_00995130[];
// src: EXE [0x00995138]
extern const char g_sznewindex_00995138[];

// src: GUESS (confidence: medium) [0x006ec050]
void PushEventTable_006ec050(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00995128);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00995130);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00995138);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
