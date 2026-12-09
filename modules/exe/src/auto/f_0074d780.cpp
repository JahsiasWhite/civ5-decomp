#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b150]
int l_Add_0072b150(lua_State* L);
// src: EXE [0x0098b944]
extern const char g_szAdd_0098b944[];
// src: GUESS (confidence: medium) [0x00745310]
int l_Call_00745310(lua_State* L);
// src: EXE [0x0098b948]
extern const char g_szCall_0098b948[];
// src: GUESS (confidence: medium) [0x00704000]
int l_CallImmediate_00704000(lua_State* L);
// src: EXE [0x0098b950]
extern const char g_szCallImmediate_0098b950[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b960]
extern const char g_szCount_0098b960[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b968]
extern const char g_szDispatch_0098b968[];
// src: GUESS (confidence: medium) [0x007157e0]
int l_Remove_007157e0(lua_State* L);
// src: EXE [0x0098b974]
extern const char g_szRemove_0098b974[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b97c]
extern const char g_szRemoveAll_0098b97c[];

// src: GUESS (confidence: medium) [0x0074d780]
void RegisterMethods_0074d780(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b150, 1);
    lua_setfield(L, -3, g_szAdd_0098b944);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745310, 1);
    lua_setfield(L, -3, g_szCall_0098b948);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704000, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b950);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b960);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b968);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007157e0, 1);
    lua_setfield(L, -3, g_szRemove_0098b974);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b97c);
}
