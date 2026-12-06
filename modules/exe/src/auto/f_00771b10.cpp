// c5d-cflags: -/EHsc +/GS-
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: EXE [0x009dea08]
extern "C" char aDefault_009dea08[];

// src: GUESS (confidence: low) [0x00771b10]
int l_SetString74_00771b10(lua_State* L)
{
    int iIndex = luaL_checkinteger(L, 1);
    const char* psz = luaL_checklstring(L, 2, 0);
    std::string str(psz ? psz : aDefault_009dea08);
    CreateHandle_004455d0()->SetString74(iIndex, str);
    return 0;
}
