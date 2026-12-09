#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e210]
int l_Add_0072e210(lua_State* L);
// src: EXE [0x0098ded8]
extern const char g_szAdd_0098ded8[];
// src: GUESS (confidence: medium) [0x00746990]
int l_Call_00746990(lua_State* L);
// src: EXE [0x0098dedc]
extern const char g_szCall_0098dedc[];
// src: GUESS (confidence: medium) [0x007057d0]
int l_CallImmediate_007057d0(lua_State* L);
// src: EXE [0x0098dee4]
extern const char g_szCallImmediate_0098dee4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098def4]
extern const char g_szCount_0098def4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098defc]
extern const char g_szDispatch_0098defc[];
// src: GUESS (confidence: medium) [0x007194d0]
int l_Remove_007194d0(lua_State* L);
// src: EXE [0x0098df08]
extern const char g_szRemove_0098df08[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098df10]
extern const char g_szRemoveAll_0098df10[];

// src: GUESS (confidence: medium) [0x007510e0]
void RegisterMethods_007510e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e210, 1);
    lua_setfield(L, -3, g_szAdd_0098ded8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746990, 1);
    lua_setfield(L, -3, g_szCall_0098dedc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007057d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098dee4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098def4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098defc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007194d0, 1);
    lua_setfield(L, -3, g_szRemove_0098df08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098df10);
}
