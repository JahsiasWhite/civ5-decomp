#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e510]
int l_Add_0072e510(lua_State* L);
// src: EXE [0x0098e128]
extern const char g_szAdd_0098e128[];
// src: GUESS (confidence: medium) [0x00746b10]
int l_Call_00746b10(lua_State* L);
// src: EXE [0x0098e12c]
extern const char g_szCall_0098e12c[];
// src: GUESS (confidence: medium) [0x007058d0]
int l_CallImmediate_007058d0(lua_State* L);
// src: EXE [0x0098e134]
extern const char g_szCallImmediate_0098e134[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e144]
extern const char g_szCount_0098e144[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e14c]
extern const char g_szDispatch_0098e14c[];
// src: GUESS (confidence: medium) [0x00719890]
int l_Remove_00719890(lua_State* L);
// src: EXE [0x0098e158]
extern const char g_szRemove_0098e158[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e160]
extern const char g_szRemoveAll_0098e160[];

// src: GUESS (confidence: medium) [0x00751520]
void RegisterMethods_00751520(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e510, 1);
    lua_setfield(L, -3, g_szAdd_0098e128);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746b10, 1);
    lua_setfield(L, -3, g_szCall_0098e12c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007058d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e134);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e144);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e14c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00719890, 1);
    lua_setfield(L, -3, g_szRemove_0098e158);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e160);
}
