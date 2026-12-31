// c5d-cflags: -/EHsc +/GS-
// Lua functions of the script system: emptying a table, and the error for writing to a read-only one.
#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0077c8a0]
void ClearLuaTable_0077c8a0(lua_State* L, int iIndex);

// "None"; src: EXE [0x00776910]
int LuaThreadCleanup_00776910(lua_State* L)
{
    ClearLuaTable_0077c8a0(L, 1);
    return 0;
}

// "__newindex"; src: EXE [0x0077ca40]
int l_NewIndex_0078e9c0(lua_State* L)
{
    luaL_error(L, "Attempt to modify read-only table");
    return 0;
}
