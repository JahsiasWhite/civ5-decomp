#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731990]
int l_Add_00731990(lua_State* L);
// src: EXE [0x009909a0]
extern const char g_szAdd_009909a0[];
// src: GUESS (confidence: medium) [0x00707640]
int l_Call_00707640(lua_State* L);
// src: EXE [0x009909a4]
extern const char g_szCall_009909a4[];
// src: GUESS (confidence: medium) [0x007076c0]
int l_CallImmediate_007076c0(lua_State* L);
// src: EXE [0x009909ac]
extern const char g_szCallImmediate_009909ac[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009909bc]
extern const char g_szCount_009909bc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009909c4]
extern const char g_szDispatch_009909c4[];
// src: GUESS (confidence: medium) [0x0071da30]
int l_Remove_0071da30(lua_State* L);
// src: EXE [0x009909d0]
extern const char g_szRemove_009909d0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009909d8]
extern const char g_szRemoveAll_009909d8[];

// src: GUESS (confidence: medium) [0x007403e0]
void RegisterMethods_007403e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731990, 1);
    lua_setfield(L, -3, g_szAdd_009909a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707640, 1);
    lua_setfield(L, -3, g_szCall_009909a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007076c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009909ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009909bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009909c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071da30, 1);
    lua_setfield(L, -3, g_szRemove_009909d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009909d8);
}
