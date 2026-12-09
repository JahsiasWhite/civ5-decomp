#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730b50]
int l_Add_00730b50(lua_State* L);
// src: EXE [0x0098fea4]
extern const char g_szAdd_0098fea4[];
// src: GUESS (confidence: medium) [0x00747430]
int l_Call_00747430(lua_State* L);
// src: EXE [0x0098fea8]
extern const char g_szCall_0098fea8[];
// src: GUESS (confidence: medium) [0x00706d60]
int l_CallImmediate_00706d60(lua_State* L);
// src: EXE [0x0098feb0]
extern const char g_szCallImmediate_0098feb0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fec0]
extern const char g_szCount_0098fec0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fec8]
extern const char g_szDispatch_0098fec8[];
// src: GUESS (confidence: medium) [0x0071c860]
int l_Remove_0071c860(lua_State* L);
// src: EXE [0x0098fed4]
extern const char g_szRemove_0098fed4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fedc]
extern const char g_szRemoveAll_0098fedc[];

// src: GUESS (confidence: medium) [0x00752eb0]
void RegisterMethods_00752eb0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730b50, 1);
    lua_setfield(L, -3, g_szAdd_0098fea4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747430, 1);
    lua_setfield(L, -3, g_szCall_0098fea8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706d60, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098feb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fec0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fec8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c860, 1);
    lua_setfield(L, -3, g_szRemove_0098fed4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fedc);
}
