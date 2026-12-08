#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731b10]
int l_Add_00731b10(lua_State* L);
// src: EXE [0x00990ac8]
extern const char g_szAdd_00990ac8[];
// src: GUESS (confidence: medium) [0x00707820]
int l_Call_00707820(lua_State* L);
// src: EXE [0x00990acc]
extern const char g_szCall_00990acc[];
// src: GUESS (confidence: medium) [0x00707880]
int l_CallImmediate_00707880(lua_State* L);
// src: EXE [0x00990ad4]
extern const char g_szCallImmediate_00990ad4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990ae4]
extern const char g_szCount_00990ae4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990aec]
extern const char g_szDispatch_00990aec[];
// src: GUESS (confidence: medium) [0x0071dc10]
int l_Remove_0071dc10(lua_State* L);
// src: EXE [0x00990af8]
extern const char g_szRemove_00990af8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990b00]
extern const char g_szRemoveAll_00990b00[];

// src: GUESS (confidence: medium) [0x00740740]
void RegisterMethods_00740740(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731b10, 1);
    lua_setfield(L, -3, g_szAdd_00990ac8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707820, 1);
    lua_setfield(L, -3, g_szCall_00990acc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707880, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990ad4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990ae4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990aec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071dc10, 1);
    lua_setfield(L, -3, g_szRemove_00990af8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990b00);
}
