#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072fe90]
int l_Add_0072fe90(lua_State* L);
// src: EXE [0x0098f4d0]
extern const char g_szAdd_0098f4d0[];
// src: GUESS (confidence: medium) [0x00706650]
int l_Call_00706650(lua_State* L);
// src: EXE [0x0098f4d4]
extern const char g_szCall_0098f4d4[];
// src: GUESS (confidence: medium) [0x00706690]
int l_CallImmediate_00706690(lua_State* L);
// src: EXE [0x0098f4dc]
extern const char g_szCallImmediate_0098f4dc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f4ec]
extern const char g_szCount_0098f4ec[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f4f4]
extern const char g_szDispatch_0098f4f4[];
// src: GUESS (confidence: medium) [0x0071b870]
int l_Remove_0071b870(lua_State* L);
// src: EXE [0x0098f500]
extern const char g_szRemove_0098f500[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f508]
extern const char g_szRemoveAll_0098f508[];

// src: GUESS (confidence: medium) [0x0073d4e0]
void RegisterMethods_0073d4e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072fe90, 1);
    lua_setfield(L, -3, g_szAdd_0098f4d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706650, 1);
    lua_setfield(L, -3, g_szCall_0098f4d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706690, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f4dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f4ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f4f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b870, 1);
    lua_setfield(L, -3, g_szRemove_0098f500);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f508);
}
