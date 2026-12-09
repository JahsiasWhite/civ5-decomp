#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c290]
int l_Add_0072c290(lua_State* L);
// src: EXE [0x0098c690]
extern const char g_szAdd_0098c690[];
// src: GUESS (confidence: medium) [0x00745d20]
int l_Call_00745d20(lua_State* L);
// src: EXE [0x0098c694]
extern const char g_szCall_0098c694[];
// src: GUESS (confidence: medium) [0x00704920]
int l_CallImmediate_00704920(lua_State* L);
// src: EXE [0x0098c69c]
extern const char g_szCallImmediate_0098c69c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c6ac]
extern const char g_szCount_0098c6ac[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c6b4]
extern const char g_szDispatch_0098c6b4[];
// src: GUESS (confidence: medium) [0x00716d70]
int l_Remove_00716d70(lua_State* L);
// src: EXE [0x0098c6c0]
extern const char g_szRemove_0098c6c0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c6c8]
extern const char g_szRemoveAll_0098c6c8[];

// src: GUESS (confidence: medium) [0x0074eee0]
void RegisterMethods_0074eee0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c290, 1);
    lua_setfield(L, -3, g_szAdd_0098c690);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745d20, 1);
    lua_setfield(L, -3, g_szCall_0098c694);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704920, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c69c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c6ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c6b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716d70, 1);
    lua_setfield(L, -3, g_szRemove_0098c6c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c6c8);
}
