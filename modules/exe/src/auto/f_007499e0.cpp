#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727a90]
int l_Add_00727a90(lua_State* L);
// src: EXE [0x00988f10]
extern const char g_szAdd_00988f10[];
// src: GUESS (confidence: medium) [0x00743e70]
int l_Call_00743e70(lua_State* L);
// src: EXE [0x00988f14]
extern const char g_szCall_00988f14[];
// src: GUESS (confidence: medium) [0x00702800]
int l_CallImmediate_00702800(lua_State* L);
// src: EXE [0x00988f1c]
extern const char g_szCallImmediate_00988f1c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988f2c]
extern const char g_szCount_00988f2c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988f34]
extern const char g_szDispatch_00988f34[];
// src: GUESS (confidence: medium) [0x00711370]
int l_Remove_00711370(lua_State* L);
// src: EXE [0x00988f40]
extern const char g_szRemove_00988f40[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988f48]
extern const char g_szRemoveAll_00988f48[];

// src: GUESS (confidence: medium) [0x007499e0]
void RegisterMethods_007499e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727a90, 1);
    lua_setfield(L, -3, g_szAdd_00988f10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743e70, 1);
    lua_setfield(L, -3, g_szCall_00988f14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702800, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988f1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988f2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988f34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711370, 1);
    lua_setfield(L, -3, g_szRemove_00988f40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988f48);
}
