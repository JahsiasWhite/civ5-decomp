#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072fad0]
int l_Add_0072fad0(lua_State* L);
// src: EXE [0x0098f1ec]
extern const char g_szAdd_0098f1ec[];
// src: GUESS (confidence: medium) [0x007063d0]
int l_Call_007063d0(lua_State* L);
// src: EXE [0x0098f1f0]
extern const char g_szCall_0098f1f0[];
// src: GUESS (confidence: medium) [0x00706410]
int l_CallImmediate_00706410(lua_State* L);
// src: EXE [0x0098f1f8]
extern const char g_szCallImmediate_0098f1f8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f208]
extern const char g_szCount_0098f208[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f210]
extern const char g_szDispatch_0098f210[];
// src: GUESS (confidence: medium) [0x0071b3c0]
int l_Remove_0071b3c0(lua_State* L);
// src: EXE [0x0098f21c]
extern const char g_szRemove_0098f21c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f224]
extern const char g_szRemoveAll_0098f224[];

// src: GUESS (confidence: medium) [0x0073cc60]
void RegisterMethods_0073cc60(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072fad0, 1);
    lua_setfield(L, -3, g_szAdd_0098f1ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007063d0, 1);
    lua_setfield(L, -3, g_szCall_0098f1f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706410, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f1f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f208);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f210);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b3c0, 1);
    lua_setfield(L, -3, g_szRemove_0098f21c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f224);
}
