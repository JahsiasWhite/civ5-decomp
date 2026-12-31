// Lua: always gives false.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0075b270]
int Lua_GetFlag_0075b270(lua_State* L)
{
    lua_pushboolean(L, false);
    return 1;
}
