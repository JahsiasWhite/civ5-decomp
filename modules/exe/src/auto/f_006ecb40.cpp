#include "LuaApi.h"

// src: EXE [0x0099559c]
extern const char g_szEvent_0099559c[];
// src: EXE [0x009955a4]
extern const char g_szindex_009955a4[];
// src: EXE [0x009955ac]
extern const char g_sznewindex_009955ac[];

// src: GUESS (confidence: medium) [0x006ecb40]
void PushEventTable_006ecb40(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_0099559c);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szindex_009955a4);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sznewindex_009955ac);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
