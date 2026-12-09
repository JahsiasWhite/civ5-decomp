#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d310]
int l_Add_0072d310(lua_State* L);
// src: EXE [0x0098d348]
extern const char g_szAdd_0098d348[];
// src: GUESS (confidence: medium) [0x007463f0]
int l_Call_007463f0(lua_State* L);
// src: EXE [0x0098d34c]
extern const char g_szCall_0098d34c[];
// src: GUESS (confidence: medium) [0x00705100]
int l_CallImmediate_00705100(lua_State* L);
// src: EXE [0x0098d354]
extern const char g_szCallImmediate_0098d354[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d364]
extern const char g_szCount_0098d364[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d36c]
extern const char g_szDispatch_0098d36c[];
// src: GUESS (confidence: medium) [0x00718210]
int l_Remove_00718210(lua_State* L);
// src: EXE [0x0098d378]
extern const char g_szRemove_0098d378[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d380]
extern const char g_szRemoveAll_0098d380[];

// src: GUESS (confidence: medium) [0x007500f0]
void RegisterMethods_007500f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d310, 1);
    lua_setfield(L, -3, g_szAdd_0098d348);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007463f0, 1);
    lua_setfield(L, -3, g_szCall_0098d34c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705100, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d354);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d364);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d36c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718210, 1);
    lua_setfield(L, -3, g_szRemove_0098d378);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d380);
}
