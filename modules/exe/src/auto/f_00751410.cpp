#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e450]
int l_Add_0072e450(lua_State* L);
// src: EXE [0x0098e094]
extern const char g_szAdd_0098e094[];
// src: GUESS (confidence: medium) [0x00746ab0]
int l_Call_00746ab0(lua_State* L);
// src: EXE [0x0098e098]
extern const char g_szCall_0098e098[];
// src: GUESS (confidence: medium) [0x00705890]
int l_CallImmediate_00705890(lua_State* L);
// src: EXE [0x0098e0a0]
extern const char g_szCallImmediate_0098e0a0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e0b0]
extern const char g_szCount_0098e0b0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e0b8]
extern const char g_szDispatch_0098e0b8[];
// src: GUESS (confidence: medium) [0x007197a0]
int l_Remove_007197a0(lua_State* L);
// src: EXE [0x0098e0c4]
extern const char g_szRemove_0098e0c4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e0cc]
extern const char g_szRemoveAll_0098e0cc[];

// src: GUESS (confidence: medium) [0x00751410]
void RegisterMethods_00751410(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e450, 1);
    lua_setfield(L, -3, g_szAdd_0098e094);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746ab0, 1);
    lua_setfield(L, -3, g_szCall_0098e098);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705890, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e0a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e0b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e0b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007197a0, 1);
    lua_setfield(L, -3, g_szRemove_0098e0c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e0cc);
}
