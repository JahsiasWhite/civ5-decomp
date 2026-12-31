// c5d-cflags: -/EHsc +/GS-
// Lua: opens the library FLua, whose table finds all other names in the environment that asked for it.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class Thread_007586d0
{
public:
    // src: GUESS (confidence: low) [0x00779e30]
    Thread_007586d0();
    // src: GUESS (confidence: low) [0x00779e50]
    ~Thread_007586d0();
    // src: GUESS (confidence: low)
    void* m_pv00;
    // src: GUESS (confidence: low)
    lua_State* m_pkState;
};
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);
// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_007586d0(lua_State* L, lua_CFunction pfnOpen, unsigned int uiUpvalues);
// src: GUESS (confidence: low) [0x006da4b0]
int lClose_006da4b0(lua_State* L);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x00985954]
extern const char g_szIndex_00985954[];

// src: GUESS (confidence: low) [0x006da4d0]
int Lua_Open_006da580(lua_State* L)
{
    Thread_007586d0 kThread;
    lua_State* pkState = kThread.m_pkState;
    FindThreadKey_0077c9d0(L, pkState);
    int iTop = lua_gettop(L);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_setfield(L, LUA_GLOBALSINDEX, "FLua");
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, iTop);
    lua_setfield(L, -2, g_szIndex_00985954);
    lua_setmetatable(L, -2);
    lua_setfenv(L, iTop - 1);
    if (!LoadLibrary_007586d0(pkState, lClose_006da4b0, 0))
        luaL_error(L, "Failed to register FLua exposures.");
    return 0;
}
