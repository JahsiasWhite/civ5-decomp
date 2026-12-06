// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00772610]
int l_GetString40_00772610(lua_State* L)
{
    lua_pushstring(L, CreateHandle_004455d0()->GetString40(lua_tointeger(L, 1)).c_str());
    return 1;
}
