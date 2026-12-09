#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c110]
int l_Add_0072c110(lua_State* L);
// src: EXE [0x0098c568]
extern const char g_szAdd_0098c568[];
// src: GUESS (confidence: medium) [0x00745c30]
int l_Call_00745c30(lua_State* L);
// src: EXE [0x0098c56c]
extern const char g_szCall_0098c56c[];
// src: GUESS (confidence: medium) [0x00704860]
int l_CallImmediate_00704860(lua_State* L);
// src: EXE [0x0098c574]
extern const char g_szCallImmediate_0098c574[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c584]
extern const char g_szCount_0098c584[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c58c]
extern const char g_szDispatch_0098c58c[];
// src: GUESS (confidence: medium) [0x00716b90]
int l_Remove_00716b90(lua_State* L);
// src: EXE [0x0098c598]
extern const char g_szRemove_0098c598[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c5a0]
extern const char g_szRemoveAll_0098c5a0[];

// src: GUESS (confidence: medium) [0x0074ecc0]
void RegisterMethods_0074ecc0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c110, 1);
    lua_setfield(L, -3, g_szAdd_0098c568);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745c30, 1);
    lua_setfield(L, -3, g_szCall_0098c56c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704860, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c574);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c584);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c58c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716b90, 1);
    lua_setfield(L, -3, g_szRemove_0098c598);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c5a0);
}
