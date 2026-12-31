// c5d-cflags: -/GL
// Lua: the table of script events. Calling a result hook runs all its functions, each in a thread of its own;
// a missing event is made on first use; and all functions of all events can be taken out.
#include <windows.h>
#include "LuaApi.h"

// src: LIB
#define LUA_ENVIRONINDEX (-10001)
extern "C"
{
// src: LIB
void __cdecl lua_getfenv(lua_State* L, int idx);
// src: LIB
void __cdecl lua_xmove(lua_State* from, lua_State* to, int n);
}

namespace FLua {
namespace Details {
// Calls the function under the arguments with a traceback handler; true when it succeeded.
// src: SDK (FLua)
bool __cdecl CallWithErrorHandling(lua_State* L, unsigned int nArgs, unsigned int nResults);
}  // namespace Details
}  // namespace FLua

// src: GUESS (confidence: medium) [0x00759010]
void RegisterLuaEvents_006cb4e0(lua_State* L, int tableIdx, int callUpvalue, int modifyUpvalue);
// src: GUESS (confidence: high) [0x00758fb0]
void SetupTable_0044a3e0(lua_State* L);
// src: GUESS (confidence: medium) [0x00b24ea8]
extern const char* g_szEventTable_00b24ea8;

// src: GUESS (confidence: low)
class Userdata_00759a10
{
public:
    // src: GUESS (confidence: low)
    virtual ~Userdata_00759a10();
};

// src: GUESS (confidence: medium) [0x00758870]
int l_Call(lua_State* L)
{
    int nArgs = lua_gettop(L);
    bool bRan = false;
    bool bAll = false;
    lua_pushnil(L);
    while (lua_next(L, lua_upvalueindex(1)))
    {
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            unsigned int nCount = lua_objlen(L, -1);
            bAll = nCount > 0;
            for (unsigned int i = 1; i <= nCount; ++i)
            {
                bRan = true;
                lua_State* pThread = lua_newthread(L);
                lua_rawgeti(L, -2, i);
                lua_getfenv(L, -1);
                lua_setfenv(L, -3);
                for (int iArg = 1; iArg <= nArgs; ++iArg)
                    lua_pushvalue(L, iArg);
                lua_xmove(L, pThread, nArgs + 1);
                if (FLua::Details::CallWithErrorHandling(pThread, nArgs, 1))
                    bAll &= lua_toboolean(pThread, -1) != 0;
                lua_settop(L, -2);
            }
        }
        lua_settop(L, -2);
    }
    if (bRan)
        lua_pushboolean(L, bAll);
    else
        lua_pushnil(L);
    return 1;
}

// src: GUESS (confidence: low) [0x00759190]
int lUnk_00759190(lua_State* L)
{
    int iCount = lua_objlen(L, lua_upvalueindex(1));
    lua_createtable(L, 0, 0);
    int iEvent = lua_gettop(L);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_rawseti(L, lua_upvalueindex(1), iCount + 1);
    RegisterLuaEvents_006cb4e0(L, iEvent, lua_upvalueindex(1), lua_gettop(L));
    lua_settop(L, -2);
    SetupTable_0044a3e0(L);
    return 1;
}

// src: GUESS (confidence: medium) [0x00759800]
int Register_00759970(lua_State* L)
{
    lua_getfield(L, LUA_GLOBALSINDEX, g_szEventTable_00b24ea8);
    if (lua_type(L, -1) == LUA_TTABLE)
    {
        int iTable = lua_gettop(L);
        lua_pushnil(L);
        while (lua_next(L, iTable))
        {
            OutputDebugStringA("Clearing ");
            OutputDebugStringA(lua_tolstring(L, -2, 0));
            OutputDebugStringA(" event handlers.\n");
            lua_settop(L, -2);
            lua_pushvalue(L, -1);
            lua_pushnil(L);
            lua_rawset(L, iTable);
        }
    }
    lua_settop(L, -2);
    return 0;
}

// src: GUESS (confidence: medium) [0x00759a10]
int Lua_MetaGc_006c6420(lua_State* L)
{
    ((Userdata_00759a10*)lua_touserdata(L, 1))->~Userdata_00759a10();
    return 0;
}
