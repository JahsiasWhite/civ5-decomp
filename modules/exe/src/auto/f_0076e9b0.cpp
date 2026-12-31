// Lua: gives the screen's size.
#include "LuaApi.h"
#include <windows.h>

// src: GUESS (confidence: low) [0x0076e9b0]
int LuaGetScreen_0076e9b0(lua_State* L)
{
    lua_pushinteger(L, GetSystemMetrics(SM_CXSCREEN));
    lua_pushinteger(L, GetSystemMetrics(SM_CYSCREEN));
    return 2;
}
