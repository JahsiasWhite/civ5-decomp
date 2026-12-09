#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730a90]
int l_Add_00730a90(lua_State* L);
// src: EXE [0x0098fe10]
extern const char g_szAdd_0098fe10[];
// src: GUESS (confidence: medium) [0x007473d0]
int l_Call_007473d0(lua_State* L);
// src: EXE [0x0098fe14]
extern const char g_szCall_0098fe14[];
// src: GUESS (confidence: medium) [0x00706d20]
int l_CallImmediate_00706d20(lua_State* L);
// src: EXE [0x0098fe1c]
extern const char g_szCallImmediate_0098fe1c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fe2c]
extern const char g_szCount_0098fe2c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fe34]
extern const char g_szDispatch_0098fe34[];
// src: GUESS (confidence: medium) [0x0071c770]
int l_Remove_0071c770(lua_State* L);
// src: EXE [0x0098fe40]
extern const char g_szRemove_0098fe40[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fe48]
extern const char g_szRemoveAll_0098fe48[];

// src: GUESS (confidence: medium) [0x00752da0]
void RegisterMethods_00752da0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730a90, 1);
    lua_setfield(L, -3, g_szAdd_0098fe10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007473d0, 1);
    lua_setfield(L, -3, g_szCall_0098fe14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706d20, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098fe1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fe2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fe34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c770, 1);
    lua_setfield(L, -3, g_szRemove_0098fe40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fe48);
}
