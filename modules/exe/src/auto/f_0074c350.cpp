#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729b90]
int l_Add_00729b90(lua_State* L);
// src: EXE [0x0098a880]
extern const char g_szAdd_0098a880[];
// src: GUESS (confidence: medium) [0x00744b00]
int l_Call_00744b00(lua_State* L);
// src: EXE [0x0098a884]
extern const char g_szCall_0098a884[];
// src: GUESS (confidence: medium) [0x00703460]
int l_CallImmediate_00703460(lua_State* L);
// src: EXE [0x0098a88c]
extern const char g_szCallImmediate_0098a88c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a89c]
extern const char g_szCount_0098a89c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a8a4]
extern const char g_szDispatch_0098a8a4[];
// src: GUESS (confidence: medium) [0x00713cb0]
int l_Remove_00713cb0(lua_State* L);
// src: EXE [0x0098a8b0]
extern const char g_szRemove_0098a8b0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a8b8]
extern const char g_szRemoveAll_0098a8b8[];

// src: GUESS (confidence: medium) [0x0074c350]
void RegisterMethods_0074c350(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729b90, 1);
    lua_setfield(L, -3, g_szAdd_0098a880);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744b00, 1);
    lua_setfield(L, -3, g_szCall_0098a884);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703460, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a88c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a89c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a8a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713cb0, 1);
    lua_setfield(L, -3, g_szRemove_0098a8b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a8b8);
}
