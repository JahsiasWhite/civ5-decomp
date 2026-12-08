#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072f950]
int l_Add_0072f950(lua_State* L);
// src: EXE [0x0098f0c4]
extern const char g_szAdd_0098f0c4[];
// src: GUESS (confidence: medium) [0x007062d0]
int l_Call_007062d0(lua_State* L);
// src: EXE [0x0098f0c8]
extern const char g_szCall_0098f0c8[];
// src: GUESS (confidence: medium) [0x00706310]
int l_CallImmediate_00706310(lua_State* L);
// src: EXE [0x0098f0d0]
extern const char g_szCallImmediate_0098f0d0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f0e0]
extern const char g_szCount_0098f0e0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f0e8]
extern const char g_szDispatch_0098f0e8[];
// src: GUESS (confidence: medium) [0x0071b1e0]
int l_Remove_0071b1e0(lua_State* L);
// src: EXE [0x0098f0f4]
extern const char g_szRemove_0098f0f4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f0fc]
extern const char g_szRemoveAll_0098f0fc[];

// src: GUESS (confidence: medium) [0x0073c900]
void RegisterMethods_0073c900(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f950, 1);
    lua_setfield(L, -3, g_szAdd_0098f0c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007062d0, 1);
    lua_setfield(L, -3, g_szCall_0098f0c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706310, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f0d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f0e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f0e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b1e0, 1);
    lua_setfield(L, -3, g_szRemove_0098f0f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f0fc);
}
