#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727f10]
int l_Add_00727f10(lua_State* L);
// src: EXE [0x00989288]
extern const char g_szAdd_00989288[];
// src: GUESS (confidence: medium) [0x00743fc0]
int l_Call_00743fc0(lua_State* L);
// src: EXE [0x0098928c]
extern const char g_szCall_0098928c[];
// src: GUESS (confidence: medium) [0x00702980]
int l_CallImmediate_00702980(lua_State* L);
// src: EXE [0x00989294]
extern const char g_szCallImmediate_00989294[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009892a4]
extern const char g_szCount_009892a4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009892ac]
extern const char g_szDispatch_009892ac[];
// src: GUESS (confidence: medium) [0x00711910]
int l_Remove_00711910(lua_State* L);
// src: EXE [0x009892b8]
extern const char g_szRemove_009892b8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009892c0]
extern const char g_szRemoveAll_009892c0[];

// src: GUESS (confidence: medium) [0x0074a040]
void RegisterMethods_0074a040(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727f10, 1);
    lua_setfield(L, -3, g_szAdd_00989288);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743fc0, 1);
    lua_setfield(L, -3, g_szCall_0098928c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702980, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989294);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009892a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009892ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711910, 1);
    lua_setfield(L, -3, g_szRemove_009892b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009892c0);
}
