#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007315d0]
int l_Add_007315d0(lua_State* L);
// src: EXE [0x009906bc]
extern const char g_szAdd_009906bc[];
// src: GUESS (confidence: medium) [0x007073c0]
int l_Call_007073c0(lua_State* L);
// src: EXE [0x009906c0]
extern const char g_szCall_009906c0[];
// src: GUESS (confidence: medium) [0x00707400]
int l_CallImmediate_00707400(lua_State* L);
// src: EXE [0x009906c8]
extern const char g_szCallImmediate_009906c8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009906d8]
extern const char g_szCount_009906d8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009906e0]
extern const char g_szDispatch_009906e0[];
// src: GUESS (confidence: medium) [0x0071d580]
int l_Remove_0071d580(lua_State* L);
// src: EXE [0x009906ec]
extern const char g_szRemove_009906ec[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009906f4]
extern const char g_szRemoveAll_009906f4[];

// src: GUESS (confidence: medium) [0x0073fb70]
void RegisterMethods_0073fb70(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007315d0, 1);
    lua_setfield(L, -3, g_szAdd_009906bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007073c0, 1);
    lua_setfield(L, -3, g_szCall_009906c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707400, 1);
    lua_setfield(L, -3, g_szCallImmediate_009906c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009906d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009906e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d580, 1);
    lua_setfield(L, -3, g_szRemove_009906ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009906f4);
}
