#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732110]
int l_Add_00732110(lua_State* L);
// src: EXE [0x00990f68]
extern const char g_szAdd_00990f68[];
// src: GUESS (confidence: medium) [0x00707e10]
int l_Call_00707e10(lua_State* L);
// src: EXE [0x00990f6c]
extern const char g_szCall_00990f6c[];
// src: GUESS (confidence: medium) [0x00707e50]
int l_CallImmediate_00707e50(lua_State* L);
// src: EXE [0x00990f74]
extern const char g_szCallImmediate_00990f74[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990f84]
extern const char g_szCount_00990f84[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990f8c]
extern const char g_szDispatch_00990f8c[];
// src: GUESS (confidence: medium) [0x0071e390]
int l_Remove_0071e390(lua_State* L);
// src: EXE [0x00990f98]
extern const char g_szRemove_00990f98[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990fa0]
extern const char g_szRemoveAll_00990fa0[];

// src: GUESS (confidence: medium) [0x007414c0]
void RegisterMethods_007414c0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732110, 1);
    lua_setfield(L, -3, g_szAdd_00990f68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707e10, 1);
    lua_setfield(L, -3, g_szCall_00990f6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707e50, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990f74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990f84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990f8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e390, 1);
    lua_setfield(L, -3, g_szRemove_00990f98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990fa0);
}
