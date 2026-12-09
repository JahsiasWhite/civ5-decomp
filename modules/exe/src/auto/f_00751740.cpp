#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e690]
int l_Add_0072e690(lua_State* L);
// src: EXE [0x0098e250]
extern const char g_szAdd_0098e250[];
// src: GUESS (confidence: medium) [0x00746bd0]
int l_Call_00746bd0(lua_State* L);
// src: EXE [0x0098e254]
extern const char g_szCall_0098e254[];
// src: GUESS (confidence: medium) [0x00705950]
int l_CallImmediate_00705950(lua_State* L);
// src: EXE [0x0098e25c]
extern const char g_szCallImmediate_0098e25c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e26c]
extern const char g_szCount_0098e26c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e274]
extern const char g_szDispatch_0098e274[];
// src: GUESS (confidence: medium) [0x00719a70]
int l_Remove_00719a70(lua_State* L);
// src: EXE [0x0098e280]
extern const char g_szRemove_0098e280[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e288]
extern const char g_szRemoveAll_0098e288[];

// src: GUESS (confidence: medium) [0x00751740]
void RegisterMethods_00751740(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e690, 1);
    lua_setfield(L, -3, g_szAdd_0098e250);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746bd0, 1);
    lua_setfield(L, -3, g_szCall_0098e254);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705950, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e25c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e26c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e274);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719a70, 1);
    lua_setfield(L, -3, g_szRemove_0098e280);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e288);
}
