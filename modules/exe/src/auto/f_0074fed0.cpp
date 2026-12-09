#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d0d0]
int l_Add_0072d0d0(lua_State* L);
// src: EXE [0x0098d18c]
extern const char g_szAdd_0098d18c[];
// src: GUESS (confidence: medium) [0x00746320]
int l_Call_00746320(lua_State* L);
// src: EXE [0x0098d190]
extern const char g_szCall_0098d190[];
// src: GUESS (confidence: medium) [0x00704fe0]
int l_CallImmediate_00704fe0(lua_State* L);
// src: EXE [0x0098d198]
extern const char g_szCallImmediate_0098d198[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d1a8]
extern const char g_szCount_0098d1a8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d1b0]
extern const char g_szDispatch_0098d1b0[];
// src: GUESS (confidence: medium) [0x00717f40]
int l_Remove_00717f40(lua_State* L);
// src: EXE [0x0098d1bc]
extern const char g_szRemove_0098d1bc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d1c4]
extern const char g_szRemoveAll_0098d1c4[];

// src: GUESS (confidence: medium) [0x0074fed0]
void RegisterMethods_0074fed0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d0d0, 1);
    lua_setfield(L, -3, g_szAdd_0098d18c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746320, 1);
    lua_setfield(L, -3, g_szCall_0098d190);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704fe0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d198);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d1a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d1b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717f40, 1);
    lua_setfield(L, -3, g_szRemove_0098d1bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d1c4);
}
