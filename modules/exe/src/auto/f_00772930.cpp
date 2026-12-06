// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00772930]
int l_GetString0B_00772930(lua_State* L)
{
    int iIndex = luaL_checkinteger(L, 1);
    std::string str = CreateHandle_004455d0()->GetString0B(iIndex);
    lua_pushstring(L, str.c_str());
    return 1;
}
