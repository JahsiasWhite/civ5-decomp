// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Lua: sets a global number.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x00b4f730]
extern float g_fValue_0076fa80;

// src: GUESS (confidence: low) [0x0076fa80]
int LuaSet_0076fa80(lua_State* L)
{
    g_fValue_0076fa80 = (float)lua_tonumber(L, 1);
    return 0;
}
