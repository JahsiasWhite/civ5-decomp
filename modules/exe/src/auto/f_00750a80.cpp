#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072dd90]
int l_Add_0072dd90(lua_State* L);
// src: EXE [0x0098db60]
extern const char g_szAdd_0098db60[];
// src: GUESS (confidence: medium) [0x00746750]
int l_Call_00746750(lua_State* L);
// src: EXE [0x0098db64]
extern const char g_szCall_0098db64[];
// src: GUESS (confidence: medium) [0x00705630]
int l_CallImmediate_00705630(lua_State* L);
// src: EXE [0x0098db6c]
extern const char g_szCallImmediate_0098db6c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098db7c]
extern const char g_szCount_0098db7c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098db84]
extern const char g_szDispatch_0098db84[];
// src: GUESS (confidence: medium) [0x00718f30]
int l_Remove_00718f30(lua_State* L);
// src: EXE [0x0098db90]
extern const char g_szRemove_0098db90[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098db98]
extern const char g_szRemoveAll_0098db98[];

// src: GUESS (confidence: medium) [0x00750a80]
void RegisterMethods_00750a80(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072dd90, 1);
    lua_setfield(L, -3, g_szAdd_0098db60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746750, 1);
    lua_setfield(L, -3, g_szCall_0098db64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705630, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098db6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098db7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098db84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718f30, 1);
    lua_setfield(L, -3, g_szRemove_0098db90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098db98);
}
