#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b8d0]
int l_Add_0072b8d0(lua_State* L);
// src: EXE [0x0098bf0c]
extern const char g_szAdd_0098bf0c[];
// src: GUESS (confidence: medium) [0x00745710]
int l_Call_00745710(lua_State* L);
// src: EXE [0x0098bf10]
extern const char g_szCall_0098bf10[];
// src: GUESS (confidence: medium) [0x00704330]
int l_CallImmediate_00704330(lua_State* L);
// src: EXE [0x0098bf18]
extern const char g_szCallImmediate_0098bf18[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098bf28]
extern const char g_szCount_0098bf28[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098bf30]
extern const char g_szDispatch_0098bf30[];
// src: GUESS (confidence: medium) [0x00716140]
int l_Remove_00716140(lua_State* L);
// src: EXE [0x0098bf3c]
extern const char g_szRemove_0098bf3c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098bf44]
extern const char g_szRemoveAll_0098bf44[];

// src: GUESS (confidence: medium) [0x0074e220]
void RegisterMethods_0074e220(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b8d0, 1);
    lua_setfield(L, -3, g_szAdd_0098bf0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745710, 1);
    lua_setfield(L, -3, g_szCall_0098bf10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704330, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bf18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098bf28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098bf30);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716140, 1);
    lua_setfield(L, -3, g_szRemove_0098bf3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098bf44);
}
