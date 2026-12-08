#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730d90]
int l_Add_00730d90(lua_State* L);
// src: EXE [0x00990060]
extern const char g_szAdd_00990060[];
// src: GUESS (confidence: medium) [0x00706e60]
int l_Call_00706e60(lua_State* L);
// src: EXE [0x00990064]
extern const char g_szCall_00990064[];
// src: GUESS (confidence: medium) [0x00706eb0]
int l_CallImmediate_00706eb0(lua_State* L);
// src: EXE [0x0099006c]
extern const char g_szCallImmediate_0099006c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0099007c]
extern const char g_szCount_0099007c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990084]
extern const char g_szDispatch_00990084[];
// src: GUESS (confidence: medium) [0x0071cb30]
int l_Remove_0071cb30(lua_State* L);
// src: EXE [0x00990090]
extern const char g_szRemove_00990090[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990098]
extern const char g_szRemoveAll_00990098[];

// src: GUESS (confidence: medium) [0x0073ed10]
void RegisterMethods_0073ed10(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730d90, 1);
    lua_setfield(L, -3, g_szAdd_00990060);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706e60, 1);
    lua_setfield(L, -3, g_szCall_00990064);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706eb0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0099006c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0099007c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990084);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071cb30, 1);
    lua_setfield(L, -3, g_szRemove_00990090);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990098);
}
