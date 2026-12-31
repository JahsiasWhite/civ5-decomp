// Lua: calls a function with the state and a fixed text.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x009a2474]
extern const char g_szText_0077ca40[];

// src: GUESS (confidence: low) [0x0077ca40]
int Lua_Error_0077ca40(lua_State* L)
{
    luaL_error(L, g_szText_0077ca40);
    return 0;
}
