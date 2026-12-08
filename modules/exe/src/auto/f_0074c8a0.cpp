#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a310]
int l_Add_0072a310(lua_State* L);
// src: EXE [0x0098ae48]
extern const char g_szAdd_0098ae48[];
// src: GUESS (confidence: medium) [0x00744cf0]
int l_Call_00744cf0(lua_State* L);
// src: EXE [0x0098ae4c]
extern const char g_szCall_0098ae4c[];
// src: GUESS (confidence: medium) [0x00703870]
int l_CallImmediate_00703870(lua_State* L);
// src: EXE [0x0098ae54]
extern const char g_szCallImmediate_0098ae54[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ae64]
extern const char g_szCount_0098ae64[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ae6c]
extern const char g_szDispatch_0098ae6c[];
// src: GUESS (confidence: medium) [0x00714610]
int l_Remove_00714610(lua_State* L);
// src: EXE [0x0098ae78]
extern const char g_szRemove_0098ae78[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ae80]
extern const char g_szRemoveAll_0098ae80[];

// src: GUESS (confidence: medium) [0x0074c8a0]
void RegisterMethods_0074c8a0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a310, 1);
    lua_setfield(L, -3, g_szAdd_0098ae48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744cf0, 1);
    lua_setfield(L, -3, g_szCall_0098ae4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703870, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ae54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ae64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ae6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714610, 1);
    lua_setfield(L, -3, g_szRemove_0098ae78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ae80);
}
