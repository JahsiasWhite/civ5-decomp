// Lua: gives a number.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x007bdc90]
int GetNumber_0076cfd0();

// src: GUESS (confidence: low) [0x0076cfd0]
int Lua_GetNumber_0076cfd0(lua_State* L)
{
    lua_pushinteger(L, GetNumber_0076cfd0());
    return 1;
}
