#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007300d0]
int l_Add_007300d0(lua_State* L);
// src: EXE [0x0098f68c]
extern const char g_szAdd_0098f68c[];
// src: GUESS (confidence: medium) [0x007067d0]
int l_Call_007067d0(lua_State* L);
// src: EXE [0x0098f690]
extern const char g_szCall_0098f690[];
// src: GUESS (confidence: medium) [0x00706810]
int l_CallImmediate_00706810(lua_State* L);
// src: EXE [0x0098f698]
extern const char g_szCallImmediate_0098f698[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f6a8]
extern const char g_szCount_0098f6a8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f6b0]
extern const char g_szDispatch_0098f6b0[];
// src: GUESS (confidence: medium) [0x0071bb40]
int l_Remove_0071bb40(lua_State* L);
// src: EXE [0x0098f6bc]
extern const char g_szRemove_0098f6bc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f6c4]
extern const char g_szRemoveAll_0098f6c4[];

// src: GUESS (confidence: medium) [0x0073d9f0]
void RegisterMethods_0073d9f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007300d0, 1);
    lua_setfield(L, -3, g_szAdd_0098f68c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007067d0, 1);
    lua_setfield(L, -3, g_szCall_0098f690);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706810, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f698);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f6a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f6b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071bb40, 1);
    lua_setfield(L, -3, g_szRemove_0098f6bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f6c4);
}
