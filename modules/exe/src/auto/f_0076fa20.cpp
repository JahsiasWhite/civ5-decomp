// Lua: sets a global number.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x00b4f72c]
extern float g_fValue_0076fa20;

// src: GUESS (confidence: low) [0x0076fa20]
int Lua_SetNumber_0076fa20(lua_State* L)
{
    g_fValue_0076fa20 = (float)lua_tonumber(L, 1);
    return 0;
}
