// Bind arguments to the prepared query from the closure and return its row iterator.
#include "LuaApi.h"
#include "Database/Results.h"

// src: LIB
extern "C" int lua_error(lua_State* L);

#define LUA_TBOOLEAN 1
#define LUA_TNUMBER 3
#define LUA_TSTRING 4

// src: GUESS (confidence: medium) [0x006e3c90]
int l_QueryIterator_006e3c90(lua_State* L);

// src: GUESS (confidence: high) [0x00986f98]
extern const char g_szQueryError_00986f98[];
// src: GUESS (confidence: high) [0x00986fec]
extern const char g_szArgumentError_00986fec[];

// src: GUESS (confidence: high) [0x006e3d00]
int LuaStep_006e4080(lua_State* L)
{
    const int iTop = lua_gettop(L);
    Database::Results** ppResults = (Database::Results**)lua_touserdata(L, lua_upvalueindex(1));
    if (!ppResults)
    {
        lua_pushstring(L, g_szQueryError_00986f98);
        lua_error(L);
    }

    Database::Results* pResults = *ppResults;
    pResults->Reset();
    for (int i = 1; i <= iTop; ++i)
    {
        switch (lua_type(L, i))
        {
        case LUA_TNIL:
            pResults->BindNULL(i);
            break;
        case LUA_TBOOLEAN:
            pResults->Bind(i, lua_toboolean(L, i));
            break;
        case LUA_TNUMBER:
            pResults->Bind(i, lua_tonumber(L, i));
            break;
        case LUA_TSTRING:
            pResults->Bind(i, lua_tolstring(L, i, 0), true);
            break;
        default:
            luaL_argerror(L, i, g_szArgumentError_00986fec);
            break;
        }
    }
    lua_pushvalue(L, lua_upvalueindex(1));
    lua_pushcclosure(L, l_QueryIterator_006e3c90, 1);
    return 1;
}
