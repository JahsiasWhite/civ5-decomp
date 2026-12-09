#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d550]
int l_Add_0072d550(lua_State* L);
// src: EXE [0x0098d504]
extern const char g_szAdd_0098d504[];
// src: GUESS (confidence: medium) [0x007464b0]
int l_Call_007464b0(lua_State* L);
// src: EXE [0x0098d508]
extern const char g_szCall_0098d508[];
// src: GUESS (confidence: medium) [0x00705220]
int l_CallImmediate_00705220(lua_State* L);
// src: EXE [0x0098d510]
extern const char g_szCallImmediate_0098d510[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d520]
extern const char g_szCount_0098d520[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d528]
extern const char g_szDispatch_0098d528[];
// src: GUESS (confidence: medium) [0x007184e0]
int l_Remove_007184e0(lua_State* L);
// src: EXE [0x0098d534]
extern const char g_szRemove_0098d534[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d53c]
extern const char g_szRemoveAll_0098d53c[];

// src: GUESS (confidence: medium) [0x00750310]
void RegisterMethods_00750310(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d550, 1);
    lua_setfield(L, -3, g_szAdd_0098d504);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007464b0, 1);
    lua_setfield(L, -3, g_szCall_0098d508);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705220, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d510);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d520);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d528);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007184e0, 1);
    lua_setfield(L, -3, g_szRemove_0098d534);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d53c);
}
