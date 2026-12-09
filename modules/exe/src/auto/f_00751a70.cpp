#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e8d0]
int l_Add_0072e8d0(lua_State* L);
// src: EXE [0x0098e40c]
extern const char g_szAdd_0098e40c[];
// src: GUESS (confidence: medium) [0x00746cf0]
int l_Call_00746cf0(lua_State* L);
// src: EXE [0x0098e410]
extern const char g_szCall_0098e410[];
// src: GUESS (confidence: medium) [0x00705a10]
int l_CallImmediate_00705a10(lua_State* L);
// src: EXE [0x0098e418]
extern const char g_szCallImmediate_0098e418[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e428]
extern const char g_szCount_0098e428[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e430]
extern const char g_szDispatch_0098e430[];
// src: GUESS (confidence: medium) [0x00719d40]
int l_Remove_00719d40(lua_State* L);
// src: EXE [0x0098e43c]
extern const char g_szRemove_0098e43c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e444]
extern const char g_szRemoveAll_0098e444[];

// src: GUESS (confidence: medium) [0x00751a70]
void RegisterMethods_00751a70(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e8d0, 1);
    lua_setfield(L, -3, g_szAdd_0098e40c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746cf0, 1);
    lua_setfield(L, -3, g_szCall_0098e410);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705a10, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e418);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e428);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e430);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719d40, 1);
    lua_setfield(L, -3, g_szRemove_0098e43c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e444);
}
