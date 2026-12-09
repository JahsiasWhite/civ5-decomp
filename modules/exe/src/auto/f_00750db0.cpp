#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072dfd0]
int l_Add_0072dfd0(lua_State* L);
// src: EXE [0x0098dd1c]
extern const char g_szAdd_0098dd1c[];
// src: GUESS (confidence: medium) [0x00746870]
int l_Call_00746870(lua_State* L);
// src: EXE [0x0098dd20]
extern const char g_szCall_0098dd20[];
// src: GUESS (confidence: medium) [0x00705710]
int l_CallImmediate_00705710(lua_State* L);
// src: EXE [0x0098dd28]
extern const char g_szCallImmediate_0098dd28[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098dd38]
extern const char g_szCount_0098dd38[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098dd40]
extern const char g_szDispatch_0098dd40[];
// src: GUESS (confidence: medium) [0x00719200]
int l_Remove_00719200(lua_State* L);
// src: EXE [0x0098dd4c]
extern const char g_szRemove_0098dd4c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098dd54]
extern const char g_szRemoveAll_0098dd54[];

// src: GUESS (confidence: medium) [0x00750db0]
void RegisterMethods_00750db0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072dfd0, 1);
    lua_setfield(L, -3, g_szAdd_0098dd1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746870, 1);
    lua_setfield(L, -3, g_szCall_0098dd20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705710, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098dd28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098dd38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098dd40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719200, 1);
    lua_setfield(L, -3, g_szRemove_0098dd4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098dd54);
}
