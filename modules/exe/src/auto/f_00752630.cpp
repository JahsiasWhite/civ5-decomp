#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072f290]
int l_Add_0072f290(lua_State* L);
// src: EXE [0x0098eb90]
extern const char g_szAdd_0098eb90[];
// src: GUESS (confidence: medium) [0x00747130]
int l_Call_00747130(lua_State* L);
// src: EXE [0x0098eb94]
extern const char g_szCall_0098eb94[];
// src: GUESS (confidence: medium) [0x00705e50]
int l_CallImmediate_00705e50(lua_State* L);
// src: EXE [0x0098eb9c]
extern const char g_szCallImmediate_0098eb9c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ebac]
extern const char g_szCount_0098ebac[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ebb4]
extern const char g_szDispatch_0098ebb4[];
// src: GUESS (confidence: medium) [0x0071a970]
int l_Remove_0071a970(lua_State* L);
// src: EXE [0x0098ebc0]
extern const char g_szRemove_0098ebc0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ebc8]
extern const char g_szRemoveAll_0098ebc8[];

// src: GUESS (confidence: medium) [0x00752630]
void RegisterMethods_00752630(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f290, 1);
    lua_setfield(L, -3, g_szAdd_0098eb90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747130, 1);
    lua_setfield(L, -3, g_szCall_0098eb94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705e50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098eb9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ebac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ebb4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a970, 1);
    lua_setfield(L, -3, g_szRemove_0098ebc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ebc8);
}
