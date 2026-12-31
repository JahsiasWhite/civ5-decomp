// Lua: gives another script state the table ArtInfo of this one.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00986360]
extern const char g_szArtInfo_00986360[];
// src: EXE [0x00986368]
extern const char g_szArtInfo_00986368[];

// src: GUESS (confidence: low) [0x006e0a90]
int ProtectedBody_00410c40(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_getfield(L, LUA_GLOBALSINDEX, g_szArtInfo_00986360);
    lua_type(L, -1);
    int iArtInfo = lua_gettop(L);
    FindThreadKey_0077c9d0(L, pThread);
    lua_pushvalue(L, iArtInfo);
    lua_setfield(L, -2, g_szArtInfo_00986368);
    return 0;
}
