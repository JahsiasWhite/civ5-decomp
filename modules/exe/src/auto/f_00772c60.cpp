// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00772c60]
int l_GetString0E_00772c60(lua_State* L)
{
    int iIndex = luaL_checkinteger(L, 1);
    lua_pushstring(L, CreateHandle_004455d0()->GetString0E(iIndex).c_str());
    return 1;
}
