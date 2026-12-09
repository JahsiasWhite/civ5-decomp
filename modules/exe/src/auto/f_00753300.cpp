#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730fd0]
int l_Add_00730fd0(lua_State* L);
// src: EXE [0x0099021c]
extern const char g_szAdd_0099021c[];
// src: GUESS (confidence: medium) [0x007475d0]
int l_Call_007475d0(lua_State* L);
// src: EXE [0x00990220]
extern const char g_szCall_00990220[];
// src: GUESS (confidence: medium) [0x00706fc0]
int l_CallImmediate_00706fc0(lua_State* L);
// src: EXE [0x00990228]
extern const char g_szCallImmediate_00990228[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990238]
extern const char g_szCount_00990238[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990240]
extern const char g_szDispatch_00990240[];
// src: GUESS (confidence: medium) [0x0071ce00]
int l_Remove_0071ce00(lua_State* L);
// src: EXE [0x0099024c]
extern const char g_szRemove_0099024c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990254]
extern const char g_szRemoveAll_00990254[];

// src: GUESS (confidence: medium) [0x00753300]
void RegisterMethods_00753300(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730fd0, 1);
    lua_setfield(L, -3, g_szAdd_0099021c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007475d0, 1);
    lua_setfield(L, -3, g_szCall_00990220);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706fc0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990228);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990238);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990240);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ce00, 1);
    lua_setfield(L, -3, g_szRemove_0099024c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990254);
}
