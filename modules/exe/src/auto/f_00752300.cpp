#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072f050]
int l_Add_0072f050(lua_State* L);
// src: EXE [0x0098e9d4]
extern const char g_szAdd_0098e9d4[];
// src: GUESS (confidence: medium) [0x00747010]
int l_Call_00747010(lua_State* L);
// src: EXE [0x0098e9d8]
extern const char g_szCall_0098e9d8[];
// src: GUESS (confidence: medium) [0x00705d80]
int l_CallImmediate_00705d80(lua_State* L);
// src: EXE [0x0098e9e0]
extern const char g_szCallImmediate_0098e9e0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e9f0]
extern const char g_szCount_0098e9f0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e9f8]
extern const char g_szDispatch_0098e9f8[];
// src: GUESS (confidence: medium) [0x0071a6a0]
int l_Remove_0071a6a0(lua_State* L);
// src: EXE [0x0098ea04]
extern const char g_szRemove_0098ea04[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ea0c]
extern const char g_szRemoveAll_0098ea0c[];

// src: GUESS (confidence: medium) [0x00752300]
void RegisterMethods_00752300(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f050, 1);
    lua_setfield(L, -3, g_szAdd_0098e9d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747010, 1);
    lua_setfield(L, -3, g_szCall_0098e9d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705d80, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e9e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e9f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e9f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a6a0, 1);
    lua_setfield(L, -3, g_szRemove_0098ea04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ea0c);
}
