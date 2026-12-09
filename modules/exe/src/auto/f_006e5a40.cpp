#include "LuaApi.h"

// src: EXE [0x00992734]
extern const char g_szEvent_00992734[];
// src: EXE [0x0099273c]
extern const char g_szindex_0099273c[];
// src: EXE [0x00992744]
extern const char g_sznewindex_00992744[];

// src: GUESS (confidence: medium) [0x006e5a40]
void PushEventTable_006e5a40(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00992734);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_0099273c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_00992744);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
