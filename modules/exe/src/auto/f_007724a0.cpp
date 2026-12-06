// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x007724a0]
int l_GetString3E_007724a0(lua_State* L)
{
    int iIndex = luaL_checkinteger(L, 1);
    std::string str = CreateHandle_004455d0()->GetString3E(iIndex);
    lua_pushstring(L, str.c_str());
    return 1;
}
