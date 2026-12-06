// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x007723b0]
int l_GetString50_007723b0(lua_State* L)
{
    int iIndex = luaL_checkinteger(L, 1);
    std::string str = CreateHandle_004455d0()->GetString50(iIndex);
    lua_pushstring(L, str.c_str());
    return 1;
}
