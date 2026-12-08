#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b390]
int l_Add_0072b390(lua_State* L);
// src: EXE [0x0098bb00]
extern const char g_szAdd_0098bb00[];
// src: GUESS (confidence: medium) [0x00745450]
int l_Call_00745450(lua_State* L);
// src: EXE [0x0098bb04]
extern const char g_szCall_0098bb04[];
// src: GUESS (confidence: medium) [0x007040f0]
int l_CallImmediate_007040f0(lua_State* L);
// src: EXE [0x0098bb0c]
extern const char g_szCallImmediate_0098bb0c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098bb1c]
extern const char g_szCount_0098bb1c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098bb24]
extern const char g_szDispatch_0098bb24[];
// src: GUESS (confidence: medium) [0x00715ab0]
int l_Remove_00715ab0(lua_State* L);
// src: EXE [0x0098bb30]
extern const char g_szRemove_0098bb30[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098bb38]
extern const char g_szRemoveAll_0098bb38[];

// src: GUESS (confidence: medium) [0x0074dab0]
void RegisterMethods_0074dab0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b390, 1);
    lua_setfield(L, -3, g_szAdd_0098bb00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745450, 1);
    lua_setfield(L, -3, g_szCall_0098bb04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007040f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bb0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098bb1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098bb24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715ab0, 1);
    lua_setfield(L, -3, g_szRemove_0098bb30);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098bb38);
}
