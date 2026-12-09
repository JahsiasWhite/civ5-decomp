#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072cad0]
int l_Add_0072cad0(lua_State* L);
// src: EXE [0x0098ccec]
extern const char g_szAdd_0098ccec[];
// src: GUESS (confidence: medium) [0x00746190]
int l_Call_00746190(lua_State* L);
// src: EXE [0x0098ccf0]
extern const char g_szCall_0098ccf0[];
// src: GUESS (confidence: medium) [0x00704c80]
int l_CallImmediate_00704c80(lua_State* L);
// src: EXE [0x0098ccf8]
extern const char g_szCallImmediate_0098ccf8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cd08]
extern const char g_szCount_0098cd08[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cd10]
extern const char g_szDispatch_0098cd10[];
// src: GUESS (confidence: medium) [0x007177c0]
int l_Remove_007177c0(lua_State* L);
// src: EXE [0x0098cd1c]
extern const char g_szRemove_0098cd1c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098cd24]
extern const char g_szRemoveAll_0098cd24[];

// src: GUESS (confidence: medium) [0x0074fa90]
void RegisterMethods_0074fa90(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072cad0, 1);
    lua_setfield(L, -3, g_szAdd_0098ccec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746190, 1);
    lua_setfield(L, -3, g_szCall_0098ccf0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704c80, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ccf8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cd08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cd10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007177c0, 1);
    lua_setfield(L, -3, g_szRemove_0098cd1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cd24);
}
