#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732350]
int l_Add_00732350(lua_State* L);
// src: EXE [0x00991124]
extern const char g_szAdd_00991124[];
// src: GUESS (confidence: medium) [0x00707ff0]
int l_Call_00707ff0(lua_State* L);
// src: EXE [0x00991128]
extern const char g_szCall_00991128[];
// src: GUESS (confidence: medium) [0x00708050]
int l_CallImmediate_00708050(lua_State* L);
// src: EXE [0x00991130]
extern const char g_szCallImmediate_00991130[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991140]
extern const char g_szCount_00991140[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991148]
extern const char g_szDispatch_00991148[];
// src: GUESS (confidence: medium) [0x0071e660]
int l_Remove_0071e660(lua_State* L);
// src: EXE [0x00991154]
extern const char g_szRemove_00991154[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0099115c]
extern const char g_szRemoveAll_0099115c[];

// src: GUESS (confidence: medium) [0x007419d0]
void RegisterMethods_007419d0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732350, 1);
    lua_setfield(L, -3, g_szAdd_00991124);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707ff0, 1);
    lua_setfield(L, -3, g_szCall_00991128);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708050, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991130);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991140);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991148);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e660, 1);
    lua_setfield(L, -3, g_szRemove_00991154);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0099115c);
}
