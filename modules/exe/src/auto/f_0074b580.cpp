#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007291d0]
int l_Add_007291d0(lua_State* L);
// src: EXE [0x0098a0fc]
extern const char g_szAdd_0098a0fc[];
// src: GUESS (confidence: medium) [0x00744620]
int l_Call_00744620(lua_State* L);
// src: EXE [0x0098a100]
extern const char g_szCall_0098a100[];
// src: GUESS (confidence: medium) [0x00703120]
int l_CallImmediate_00703120(lua_State* L);
// src: EXE [0x0098a108]
extern const char g_szCallImmediate_0098a108[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a118]
extern const char g_szCount_0098a118[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a120]
extern const char g_szDispatch_0098a120[];
// src: GUESS (confidence: medium) [0x00713080]
int l_Remove_00713080(lua_State* L);
// src: EXE [0x0098a12c]
extern const char g_szRemove_0098a12c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a134]
extern const char g_szRemoveAll_0098a134[];

// src: GUESS (confidence: medium) [0x0074b580]
void RegisterEventMethods_0074b580(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007291d0, 1);
    lua_setfield(L, -3, g_szAdd_0098a0fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744620, 1);
    lua_setfield(L, -3, g_szCall_0098a100);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703120, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a108);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a118);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a120);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713080, 1);
    lua_setfield(L, -3, g_szRemove_0098a12c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a134);
}
