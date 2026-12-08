#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072acd0]
int l_Add_0072acd0(lua_State* L);
// src: EXE [0x0098b5cc]
extern const char g_szAdd_0098b5cc[];
// src: GUESS (confidence: medium) [0x007450b0]
int l_Call_007450b0(lua_State* L);
// src: EXE [0x0098b5d0]
extern const char g_szCall_0098b5d0[];
// src: GUESS (confidence: medium) [0x00703e30]
int l_CallImmediate_00703e30(lua_State* L);
// src: EXE [0x0098b5d8]
extern const char g_szCallImmediate_0098b5d8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b5e8]
extern const char g_szCount_0098b5e8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b5f0]
extern const char g_szDispatch_0098b5f0[];
// src: GUESS (confidence: medium) [0x00715240]
int l_Remove_00715240(lua_State* L);
// src: EXE [0x0098b5fc]
extern const char g_szRemove_0098b5fc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b604]
extern const char g_szRemoveAll_0098b604[];

// src: GUESS (confidence: medium) [0x0074d120]
void RegisterMethods_0074d120(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072acd0, 1);
    lua_setfield(L, -3, g_szAdd_0098b5cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007450b0, 1);
    lua_setfield(L, -3, g_szCall_0098b5d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703e30, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b5d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b5e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b5f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715240, 1);
    lua_setfield(L, -3, g_szRemove_0098b5fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b604);
}
