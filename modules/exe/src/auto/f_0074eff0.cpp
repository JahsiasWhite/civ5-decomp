#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c350]
int l_Add_0072c350(lua_State* L);
// src: EXE [0x0098c724]
extern const char g_szAdd_0098c724[];
// src: GUESS (confidence: medium) [0x00745db0]
int l_Call_00745db0(lua_State* L);
// src: EXE [0x0098c728]
extern const char g_szCall_0098c728[];
// src: GUESS (confidence: medium) [0x00704990]
int l_CallImmediate_00704990(lua_State* L);
// src: EXE [0x0098c730]
extern const char g_szCallImmediate_0098c730[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c740]
extern const char g_szCount_0098c740[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c748]
extern const char g_szDispatch_0098c748[];
// src: GUESS (confidence: medium) [0x00716e60]
int l_Remove_00716e60(lua_State* L);
// src: EXE [0x0098c754]
extern const char g_szRemove_0098c754[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c75c]
extern const char g_szRemoveAll_0098c75c[];

// src: GUESS (confidence: medium) [0x0074eff0]
void RegisterMethods_0074eff0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c350, 1);
    lua_setfield(L, -3, g_szAdd_0098c724);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745db0, 1);
    lua_setfield(L, -3, g_szCall_0098c728);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704990, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c730);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c740);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c748);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716e60, 1);
    lua_setfield(L, -3, g_szRemove_0098c754);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c75c);
}
