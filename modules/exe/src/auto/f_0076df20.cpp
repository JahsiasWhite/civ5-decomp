// Lua: the hooks of one event. Calling the event runs every function in the tables of its first upvalue; a function
// can be taken out again; and a missing event is made on first use.
#include "LuaApi.h"

extern "C"
{
// src: LIB
int lua_rawequal(lua_State* L, int idx1, int idx2);
}
// src: GUESS (confidence: low) [0x0076e100]
void RegisterEventMethods_0076e100(lua_State* L, int iTable, int iCallUpvalue, int iModifyUpvalue);
// src: GUESS (confidence: low) [0x0076e070]
void SetCallableMetatable_0076e070(lua_State* L);

// src: GUESS (confidence: medium) [0x0076df20]
int l_Call_0076df20(lua_State* L)
{
    int nArgs = lua_gettop(L);
    lua_pushnil(L);
    while (lua_next(L, lua_upvalueindex(1)))
    {
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            unsigned int nCount = lua_objlen(L, -1);
            for (unsigned int i = 1; i <= nCount; ++i)
            {
                lua_rawgeti(L, -1, i);
                for (int iArg = 1; iArg <= nArgs; ++iArg)
                    lua_pushvalue(L, iArg);
                lua_call(L, nArgs, 0);
            }
        }
        lua_settop(L, -2);
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0076dfe0]
int l_Remove(lua_State* L)
{
    int iCount = lua_objlen(L, lua_upvalueindex(1));
    int i = 0;
    lua_pushnil(L);
    do
    {
        if (lua_rawequal(L, -2, -1) == 1)
        {
            for (int j = i; j <= iCount; ++j)
            {
                lua_rawgeti(L, lua_upvalueindex(1), j + 1);
                lua_rawseti(L, lua_upvalueindex(1), j);
            }
        }
        ++i;
        lua_settop(L, -2);
        lua_rawgeti(L, lua_upvalueindex(1), i);
    } while (lua_type(L, -1) != LUA_TNIL);
    return 0;
}

// src: GUESS (confidence: low) [0x0076e1e0]
int LuaEventCall_006e4350(lua_State* L)
{
    int iCount = lua_objlen(L, lua_upvalueindex(1));
    lua_createtable(L, 0, 0);
    int iEvent = lua_gettop(L);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_rawseti(L, lua_upvalueindex(1), iCount + 1);
    RegisterEventMethods_0076e100(L, iEvent, lua_upvalueindex(1), lua_gettop(L));
    lua_settop(L, -2);
    SetCallableMetatable_0076e070(L);
    return 1;
}
