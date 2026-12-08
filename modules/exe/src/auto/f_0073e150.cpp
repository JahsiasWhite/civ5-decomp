#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730490]
int l_Add_00730490(lua_State* L);
// src: EXE [0x0098f970]
extern const char g_szAdd_0098f970[];
// src: GUESS (confidence: medium) [0x00706a10]
int l_Call_00706a10(lua_State* L);
// src: EXE [0x0098f974]
extern const char g_szCall_0098f974[];
// src: GUESS (confidence: medium) [0x00706a50]
int l_CallImmediate_00706a50(lua_State* L);
// src: EXE [0x0098f97c]
extern const char g_szCallImmediate_0098f97c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f98c]
extern const char g_szCount_0098f98c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f994]
extern const char g_szDispatch_0098f994[];
// src: GUESS (confidence: medium) [0x0071bff0]
int l_Remove_0071bff0(lua_State* L);
// src: EXE [0x0098f9a0]
extern const char g_szRemove_0098f9a0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f9a8]
extern const char g_szRemoveAll_0098f9a8[];

// src: GUESS (confidence: medium) [0x0073e150]
void RegisterMethods_0073e150(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730490, 1);
    lua_setfield(L, -3, g_szAdd_0098f970);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706a10, 1);
    lua_setfield(L, -3, g_szCall_0098f974);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706a50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f97c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f98c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f994);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071bff0, 1);
    lua_setfield(L, -3, g_szRemove_0098f9a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f9a8);
}
