// c5d-cflags: -/EHsc
// Script functions that describe a value's type and tell whether an object has none behind it.
#include "LuaApi.h"
extern "C"
{
int lua_getmetatable(lua_State* L, int iObject);  // src: LIB
void lua_concat(lua_State* L, int iCount);  // src: LIB
}
// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);
extern const char g_szCData_009ce454[];  // "CData"; src: EXE [0x009ce454]
// src: GUESS (confidence: low) [0x0086bb70]
bool DescribeType_0086bb70(lua_State* L);

// src: GUESS (confidence: low) [0x0086bd40]
int TypeInfo_0086bd40(lua_State* L)
{
    if (lua_gettop(L) != 1)
    {
        LogError("TypeInfo could not be called: requires 1 argument but received %i.", lua_gettop(L));
        return 0;
    }
    lua_pushstring(L, lua_typename(L, lua_type(L, 1)));
    if (lua_getmetatable(L, 1))
    {
        const bool bDescribed = DescribeType_0086bb70(L);
        lua_remove(L, -2);
        if (bDescribed)
        {
            lua_pushstring(L, " representing C++ Object: ");
            lua_insert(L, -2);
            lua_concat(L, 3);
        }
    }
    return 1;
}

// src: GUESS (confidence: low) [0x0086bdd0]
int IsNull_0086bdd0(lua_State* L)
{
    if (lua_gettop(L) != 1)
    {
        LogError("IsNull could not be called: requires 1 argument but received %i.", lua_gettop(L));
        return 0;
    }
    bool bNull = false;
    if (lua_type(L, 1) == 5)
    {
        lua_getfield(L, 1, g_szCData_009ce454);
        bNull = lua_touserdata(L, -1) == 0;
        lua_settop(L, -2);
    }
    lua_pushboolean(L, bNull);
    return 1;
}
