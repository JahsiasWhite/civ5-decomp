#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072bc90]
int l_Add_0072bc90(lua_State* L);
// src: EXE [0x0098c1f0]
extern const char g_szAdd_0098c1f0[];
// src: GUESS (confidence: medium) [0x00745980]
int l_Call_00745980(lua_State* L);
// src: EXE [0x0098c1f4]
extern const char g_szCall_0098c1f4[];
// src: GUESS (confidence: medium) [0x00704630]
int l_CallImmediate_00704630(lua_State* L);
// src: EXE [0x0098c1fc]
extern const char g_szCallImmediate_0098c1fc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c20c]
extern const char g_szCount_0098c20c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c214]
extern const char g_szDispatch_0098c214[];
// src: GUESS (confidence: medium) [0x007165f0]
int l_Remove_007165f0(lua_State* L);
// src: EXE [0x0098c220]
extern const char g_szRemove_0098c220[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c228]
extern const char g_szRemoveAll_0098c228[];

// src: GUESS (confidence: medium) [0x0074e660]
void RegisterMethods_0074e660(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072bc90, 1);
    lua_setfield(L, -3, g_szAdd_0098c1f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745980, 1);
    lua_setfield(L, -3, g_szCall_0098c1f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704630, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c1fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c20c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c214);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007165f0, 1);
    lua_setfield(L, -3, g_szRemove_0098c220);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c228);
}
