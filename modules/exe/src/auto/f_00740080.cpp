#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731810]
int l_Add_00731810(lua_State* L);
// src: EXE [0x00990878]
extern const char g_szAdd_00990878[];
// src: GUESS (confidence: medium) [0x00707540]
int l_Call_00707540(lua_State* L);
// src: EXE [0x0099087c]
extern const char g_szCall_0099087c[];
// src: GUESS (confidence: medium) [0x00707580]
int l_CallImmediate_00707580(lua_State* L);
// src: EXE [0x00990884]
extern const char g_szCallImmediate_00990884[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990894]
extern const char g_szCount_00990894[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0099089c]
extern const char g_szDispatch_0099089c[];
// src: GUESS (confidence: medium) [0x0071d850]
int l_Remove_0071d850(lua_State* L);
// src: EXE [0x009908a8]
extern const char g_szRemove_009908a8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009908b0]
extern const char g_szRemoveAll_009908b0[];

// src: GUESS (confidence: medium) [0x00740080]
void RegisterMethods_00740080(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731810, 1);
    lua_setfield(L, -3, g_szAdd_00990878);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707540, 1);
    lua_setfield(L, -3, g_szCall_0099087c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707580, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990884);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990894);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0099089c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d850, 1);
    lua_setfield(L, -3, g_szRemove_009908a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009908b0);
}
