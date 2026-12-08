#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b510]
int l_Add_0072b510(lua_State* L);
// src: EXE [0x0098bc28]
extern const char g_szAdd_0098bc28[];
// src: GUESS (confidence: medium) [0x00745530]
int l_Call_00745530(lua_State* L);
// src: EXE [0x0098bc2c]
extern const char g_szCall_0098bc2c[];
// src: GUESS (confidence: medium) [0x007041a0]
int l_CallImmediate_007041a0(lua_State* L);
// src: EXE [0x0098bc34]
extern const char g_szCallImmediate_0098bc34[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098bc44]
extern const char g_szCount_0098bc44[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098bc4c]
extern const char g_szDispatch_0098bc4c[];
// src: GUESS (confidence: medium) [0x00715c90]
int l_Remove_00715c90(lua_State* L);
// src: EXE [0x0098bc58]
extern const char g_szRemove_0098bc58[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098bc60]
extern const char g_szRemoveAll_0098bc60[];

// src: GUESS (confidence: medium) [0x0074dcd0]
void RegisterMethods_0074dcd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b510, 1);
    lua_setfield(L, -3, g_szAdd_0098bc28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745530, 1);
    lua_setfield(L, -3, g_szCall_0098bc2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007041a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bc34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098bc44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098bc4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715c90, 1);
    lua_setfield(L, -3, g_szRemove_0098bc58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098bc60);
}
