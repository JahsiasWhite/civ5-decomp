#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730550]
int l_Add_00730550(lua_State* L);
// src: EXE [0x0098fa04]
extern const char g_szAdd_0098fa04[];
// src: GUESS (confidence: medium) [0x00706a90]
int l_Call_00706a90(lua_State* L);
// src: EXE [0x0098fa08]
extern const char g_szCall_0098fa08[];
// src: GUESS (confidence: medium) [0x00706ad0]
int l_CallImmediate_00706ad0(lua_State* L);
// src: EXE [0x0098fa10]
extern const char g_szCallImmediate_0098fa10[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fa20]
extern const char g_szCount_0098fa20[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fa28]
extern const char g_szDispatch_0098fa28[];
// src: GUESS (confidence: medium) [0x0071c0e0]
int l_Remove_0071c0e0(lua_State* L);
// src: EXE [0x0098fa34]
extern const char g_szRemove_0098fa34[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fa3c]
extern const char g_szRemoveAll_0098fa3c[];

// src: GUESS (confidence: medium) [0x0073e300]
void RegisterMethods_0073e300(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730550, 1);
    lua_setfield(L, -3, g_szAdd_0098fa04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706a90, 1);
    lua_setfield(L, -3, g_szCall_0098fa08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706ad0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098fa10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fa20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fa28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c0e0, 1);
    lua_setfield(L, -3, g_szRemove_0098fa34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fa3c);
}
