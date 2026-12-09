#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730250]
int l_Add_00730250(lua_State* L);
// src: EXE [0x0098f7b4]
extern const char g_szAdd_0098f7b4[];
// src: GUESS (confidence: medium) [0x007471f0]
int l_Call_007471f0(lua_State* L);
// src: EXE [0x0098f7b8]
extern const char g_szCall_0098f7b8[];
// src: GUESS (confidence: medium) [0x007068d0]
int l_CallImmediate_007068d0(lua_State* L);
// src: EXE [0x0098f7c0]
extern const char g_szCallImmediate_0098f7c0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f7d0]
extern const char g_szCount_0098f7d0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f7d8]
extern const char g_szDispatch_0098f7d8[];
// src: GUESS (confidence: medium) [0x0071bd20]
int l_Remove_0071bd20(lua_State* L);
// src: EXE [0x0098f7e4]
extern const char g_szRemove_0098f7e4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f7ec]
extern const char g_szRemoveAll_0098f7ec[];

// src: GUESS (confidence: medium) [0x00752850]
void RegisterMethods_00752850(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730250, 1);
    lua_setfield(L, -3, g_szAdd_0098f7b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007471f0, 1);
    lua_setfield(L, -3, g_szCall_0098f7b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007068d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f7c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f7d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f7d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071bd20, 1);
    lua_setfield(L, -3, g_szRemove_0098f7e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f7ec);
}
