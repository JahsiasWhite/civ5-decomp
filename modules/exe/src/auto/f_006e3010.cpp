// Lua: gives a script state the enumerations of the content manager, which are made on first use.
#include "LuaApi.h"

// src: GUESS (confidence: high) [0x006e2f60]
void InitContentType_004d9490(lua_State* L);
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);
// src: GUESS (confidence: low) [0x0077c960]
void CopyTableInto_0077c960(lua_State* L, int iTable);

// src: GUESS (confidence: low) [0x006e3010]
int OnRegistered_006e3b20(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_getfield(L, LUA_GLOBALSINDEX, "ContentManagerEnums");
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -1);
        lua_setfield(L, LUA_GLOBALSINDEX, "ContentManagerEnums");
        InitContentType_004d9490(L);
    }
    int iEnums = lua_gettop(L);
    FindThreadKey_0077c9d0(L, pThread);
    CopyTableInto_0077c960(L, iEnums);
    return 0;
}
