#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727c10]
int l_Add_00727c10(lua_State* L);
// src: EXE [0x00989038]
extern const char g_szAdd_00989038[];
// src: GUESS (confidence: medium) [0x00743ef0]
int l_Call_00743ef0(lua_State* L);
// src: EXE [0x0098903c]
extern const char g_szCall_0098903c[];
// src: GUESS (confidence: medium) [0x00702880]
int l_CallImmediate_00702880(lua_State* L);
// src: EXE [0x00989044]
extern const char g_szCallImmediate_00989044[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989054]
extern const char g_szCount_00989054[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098905c]
extern const char g_szDispatch_0098905c[];
// src: GUESS (confidence: medium) [0x00711550]
int l_Remove_00711550(lua_State* L);
// src: EXE [0x00989068]
extern const char g_szRemove_00989068[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989070]
extern const char g_szRemoveAll_00989070[];

// src: GUESS (confidence: medium) [0x00749c00]
void RegisterMethods_00749c00(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727c10, 1);
    lua_setfield(L, -3, g_szAdd_00989038);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743ef0, 1);
    lua_setfield(L, -3, g_szCall_0098903c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702880, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989044);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989054);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098905c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711550, 1);
    lua_setfield(L, -3, g_szRemove_00989068);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989070);
}
