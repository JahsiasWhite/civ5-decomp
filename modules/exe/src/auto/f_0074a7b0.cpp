#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007285d0]
int l_Add_007285d0(lua_State* L);
// src: EXE [0x009897bc]
extern const char g_szAdd_009897bc[];
// src: GUESS (confidence: medium) [0x00744160]
int l_Call_00744160(lua_State* L);
// src: EXE [0x009897c0]
extern const char g_szCall_009897c0[];
// src: GUESS (confidence: medium) [0x00702c60]
int l_CallImmediate_00702c60(lua_State* L);
// src: EXE [0x009897c8]
extern const char g_szCallImmediate_009897c8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009897d8]
extern const char g_szCount_009897d8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009897e0]
extern const char g_szDispatch_009897e0[];
// src: GUESS (confidence: medium) [0x00712180]
int l_Remove_00712180(lua_State* L);
// src: EXE [0x009897ec]
extern const char g_szRemove_009897ec[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009897f4]
extern const char g_szRemoveAll_009897f4[];

// src: GUESS (confidence: medium) [0x0074a7b0]
void RegisterMethods_0074a7b0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007285d0, 1);
    lua_setfield(L, -3, g_szAdd_009897bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744160, 1);
    lua_setfield(L, -3, g_szCall_009897c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702c60, 1);
    lua_setfield(L, -3, g_szCallImmediate_009897c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009897d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009897e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712180, 1);
    lua_setfield(L, -3, g_szRemove_009897ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009897f4);
}
