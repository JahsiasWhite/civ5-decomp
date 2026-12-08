#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731ed0]
int l_Add_00731ed0(lua_State* L);
// src: EXE [0x00990dac]
extern const char g_szAdd_00990dac[];
// src: GUESS (confidence: medium) [0x00707bf0]
int l_Call_00707bf0(lua_State* L);
// src: EXE [0x00990db0]
extern const char g_szCall_00990db0[];
// src: GUESS (confidence: medium) [0x00707c60]
int l_CallImmediate_00707c60(lua_State* L);
// src: EXE [0x00990db8]
extern const char g_szCallImmediate_00990db8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990dc8]
extern const char g_szCount_00990dc8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990dd0]
extern const char g_szDispatch_00990dd0[];
// src: GUESS (confidence: medium) [0x0071e0c0]
int l_Remove_0071e0c0(lua_State* L);
// src: EXE [0x00990ddc]
extern const char g_szRemove_00990ddc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990de4]
extern const char g_szRemoveAll_00990de4[];

// src: GUESS (confidence: medium) [0x00740fb0]
void RegisterMethods_00740fb0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731ed0, 1);
    lua_setfield(L, -3, g_szAdd_00990dac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707bf0, 1);
    lua_setfield(L, -3, g_szCall_00990db0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707c60, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990db8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990dc8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990dd0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e0c0, 1);
    lua_setfield(L, -3, g_szRemove_00990ddc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990de4);
}
