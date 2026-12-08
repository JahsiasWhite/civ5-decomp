#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072fc50]
int l_Add_0072fc50(lua_State* L);
// src: EXE [0x0098f314]
extern const char g_szAdd_0098f314[];
// src: GUESS (confidence: medium) [0x007064d0]
int l_Call_007064d0(lua_State* L);
// src: EXE [0x0098f318]
extern const char g_szCall_0098f318[];
// src: GUESS (confidence: medium) [0x00706510]
int l_CallImmediate_00706510(lua_State* L);
// src: EXE [0x0098f320]
extern const char g_szCallImmediate_0098f320[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f330]
extern const char g_szCount_0098f330[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f338]
extern const char g_szDispatch_0098f338[];
// src: GUESS (confidence: medium) [0x0071b5a0]
int l_Remove_0071b5a0(lua_State* L);
// src: EXE [0x0098f344]
extern const char g_szRemove_0098f344[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f34c]
extern const char g_szRemoveAll_0098f34c[];

// src: GUESS (confidence: medium) [0x0073cfd0]
void RegisterMethods_0073cfd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072fc50, 1);
    lua_setfield(L, -3, g_szAdd_0098f314);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007064d0, 1);
    lua_setfield(L, -3, g_szCall_0098f318);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706510, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f320);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f330);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f338);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b5a0, 1);
    lua_setfield(L, -3, g_szRemove_0098f344);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f34c);
}
