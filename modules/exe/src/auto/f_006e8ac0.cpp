#include "LuaApi.h"

// src: EXE [0x00993b20]
extern const char g_szEvent_00993b20[];
// src: EXE [0x00993b28]
extern const char g_szindex_00993b28[];
// src: EXE [0x00993b30]
extern const char g_sznewindex_00993b30[];

// src: GUESS (confidence: medium) [0x006e8ac0]
void PushEventTable_006e8ac0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993b20);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_00993b28);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00993b30);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
