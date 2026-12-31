// Lua: gives a pair of global numbers.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x00b4f544]
extern int g_iFirst_0076e980;
// src: GUESS (confidence: low) [0x00b4f548]
extern int g_iSecond_0076e980;

// src: GUESS (confidence: low) [0x0076e980]
int Lua_GetPair_0076e980(lua_State* L)
{
    int iSecond = g_iSecond_0076e980;
    lua_pushinteger(L, g_iFirst_0076e980);
    lua_pushinteger(L, iSecond);
    return 2;
}
