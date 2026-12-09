#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730790]
int l_Add_00730790(lua_State* L);
// src: EXE [0x0098fbc0]
extern const char g_szAdd_0098fbc0[];
// src: GUESS (confidence: medium) [0x007472b0]
int l_Call_007472b0(lua_State* L);
// src: EXE [0x0098fbc4]
extern const char g_szCall_0098fbc4[];
// src: GUESS (confidence: medium) [0x00706be0]
int l_CallImmediate_00706be0(lua_State* L);
// src: EXE [0x0098fbcc]
extern const char g_szCallImmediate_0098fbcc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fbdc]
extern const char g_szCount_0098fbdc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fbe4]
extern const char g_szDispatch_0098fbe4[];
// src: GUESS (confidence: medium) [0x0071c3b0]
int l_Remove_0071c3b0(lua_State* L);
// src: EXE [0x0098fbf0]
extern const char g_szRemove_0098fbf0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fbf8]
extern const char g_szRemoveAll_0098fbf8[];

// src: GUESS (confidence: medium) [0x00752a70]
void RegisterMethods_00752a70(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730790, 1);
    lua_setfield(L, -3, g_szAdd_0098fbc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007472b0, 1);
    lua_setfield(L, -3, g_szCall_0098fbc4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706be0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098fbcc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fbdc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fbe4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c3b0, 1);
    lua_setfield(L, -3, g_szRemove_0098fbf0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fbf8);
}
