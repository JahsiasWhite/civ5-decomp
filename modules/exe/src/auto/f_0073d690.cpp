#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ff50]
int l_Add_0072ff50(lua_State* L);
// src: EXE [0x0098f564]
extern const char g_szAdd_0098f564[];
// src: GUESS (confidence: medium) [0x007066d0]
int l_Call_007066d0(lua_State* L);
// src: EXE [0x0098f568]
extern const char g_szCall_0098f568[];
// src: GUESS (confidence: medium) [0x00706710]
int l_CallImmediate_00706710(lua_State* L);
// src: EXE [0x0098f570]
extern const char g_szCallImmediate_0098f570[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f580]
extern const char g_szCount_0098f580[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f588]
extern const char g_szDispatch_0098f588[];
// src: GUESS (confidence: medium) [0x0071b960]
int l_Remove_0071b960(lua_State* L);
// src: EXE [0x0098f594]
extern const char g_szRemove_0098f594[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f59c]
extern const char g_szRemoveAll_0098f59c[];

// src: GUESS (confidence: medium) [0x0073d690]
void RegisterMethods_0073d690(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ff50, 1);
    lua_setfield(L, -3, g_szAdd_0098f564);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007066d0, 1);
    lua_setfield(L, -3, g_szCall_0098f568);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706710, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f570);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f580);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f588);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b960, 1);
    lua_setfield(L, -3, g_szRemove_0098f594);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f59c);
}
