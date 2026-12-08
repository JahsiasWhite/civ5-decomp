#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b210]
int l_Add_0072b210(lua_State* L);
// src: EXE [0x0098b9d8]
extern const char g_szAdd_0098b9d8[];
// src: GUESS (confidence: medium) [0x00745390]
int l_Call_00745390(lua_State* L);
// src: EXE [0x0098b9dc]
extern const char g_szCall_0098b9dc[];
// src: GUESS (confidence: medium) [0x00704060]
int l_CallImmediate_00704060(lua_State* L);
// src: EXE [0x0098b9e4]
extern const char g_szCallImmediate_0098b9e4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b9f4]
extern const char g_szCount_0098b9f4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b9fc]
extern const char g_szDispatch_0098b9fc[];
// src: GUESS (confidence: medium) [0x007158d0]
int l_Remove_007158d0(lua_State* L);
// src: EXE [0x0098ba08]
extern const char g_szRemove_0098ba08[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ba10]
extern const char g_szRemoveAll_0098ba10[];

// src: GUESS (confidence: medium) [0x0074d890]
void RegisterMethods_0074d890(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b210, 1);
    lua_setfield(L, -3, g_szAdd_0098b9d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745390, 1);
    lua_setfield(L, -3, g_szCall_0098b9dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704060, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b9e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b9f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b9fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007158d0, 1);
    lua_setfield(L, -3, g_szRemove_0098ba08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ba10);
}
