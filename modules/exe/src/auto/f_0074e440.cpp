#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ba50]
int l_Add_0072ba50(lua_State* L);
// src: EXE [0x0098c034]
extern const char g_szAdd_0098c034[];
// src: GUESS (confidence: medium) [0x00745870]
int l_Call_00745870(lua_State* L);
// src: EXE [0x0098c038]
extern const char g_szCall_0098c038[];
// src: GUESS (confidence: medium) [0x00704470]
int l_CallImmediate_00704470(lua_State* L);
// src: EXE [0x0098c040]
extern const char g_szCallImmediate_0098c040[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c050]
extern const char g_szCount_0098c050[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c058]
extern const char g_szDispatch_0098c058[];
// src: GUESS (confidence: medium) [0x00716320]
int l_Remove_00716320(lua_State* L);
// src: EXE [0x0098c064]
extern const char g_szRemove_0098c064[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c06c]
extern const char g_szRemoveAll_0098c06c[];

// src: GUESS (confidence: medium) [0x0074e440]
void RegisterMethods_0074e440(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ba50, 1);
    lua_setfield(L, -3, g_szAdd_0098c034);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745870, 1);
    lua_setfield(L, -3, g_szCall_0098c038);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704470, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c040);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c050);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c058);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716320, 1);
    lua_setfield(L, -3, g_szRemove_0098c064);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c06c);
}
