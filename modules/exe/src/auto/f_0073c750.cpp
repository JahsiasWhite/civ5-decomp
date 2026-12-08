#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072f890]
int l_Add_0072f890(lua_State* L);
// src: EXE [0x0098f030]
extern const char g_szAdd_0098f030[];
// src: GUESS (confidence: medium) [0x00706210]
int l_Call_00706210(lua_State* L);
// src: EXE [0x0098f034]
extern const char g_szCall_0098f034[];
// src: GUESS (confidence: medium) [0x00706270]
int l_CallImmediate_00706270(lua_State* L);
// src: EXE [0x0098f03c]
extern const char g_szCallImmediate_0098f03c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f04c]
extern const char g_szCount_0098f04c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f054]
extern const char g_szDispatch_0098f054[];
// src: GUESS (confidence: medium) [0x0071b0f0]
int l_Remove_0071b0f0(lua_State* L);
// src: EXE [0x0098f060]
extern const char g_szRemove_0098f060[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f068]
extern const char g_szRemoveAll_0098f068[];

// src: GUESS (confidence: medium) [0x0073c750]
void RegisterMethods_0073c750(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f890, 1);
    lua_setfield(L, -3, g_szAdd_0098f030);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706210, 1);
    lua_setfield(L, -3, g_szCall_0098f034);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706270, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f03c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f04c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f054);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b0f0, 1);
    lua_setfield(L, -3, g_szRemove_0098f060);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f068);
}
