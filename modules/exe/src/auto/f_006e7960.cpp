// Lua: runs every function in the list held as the first upvalue, with the arguments of this call.
#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_006e7960(lua_State* L)
{
    unsigned int nCount = lua_objlen(L, lua_upvalueindex(1));
    int nArgs = lua_gettop(L);
    for (unsigned int i = 1; i <= nCount; ++i)
    {
        lua_rawgeti(L, lua_upvalueindex(1), i);
        for (int iArg = 1; iArg <= nArgs; ++iArg)
            lua_pushvalue(L, iArg);
        lua_call(L, nArgs, 0);
    }
    return 0;
}
