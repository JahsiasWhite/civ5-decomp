// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00771b90]
int l_GetString11_00771b90(lua_State* L)
{
    lua_pushstring(L, CreateHandle_004455d0()->GetString11(lua_tointeger(L, 1)).c_str());
    return 1;
}
