#include "LuaApi.h"

// src: EXE [0x009948f4]
extern const char g_szEvent_009948f4[];
// src: EXE [0x009948fc]
extern const char g_szindex_009948fc[];
// src: EXE [0x00994904]
extern const char g_sznewindex_00994904[];

// src: GUESS (confidence: medium) [0x006eaca0]
void PushEventTable_006eaca0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_009948f4);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009948fc);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00994904);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
