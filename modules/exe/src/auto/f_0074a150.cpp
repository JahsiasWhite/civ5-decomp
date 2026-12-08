#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727fd0]
int l_Add_00727fd0(lua_State* L);
// src: EXE [0x0098931c]
extern const char g_szAdd_0098931c[];
// src: GUESS (confidence: medium) [0x00743ff0]
int l_Call_00743ff0(lua_State* L);
// src: EXE [0x00989320]
extern const char g_szCall_00989320[];
// src: GUESS (confidence: medium) [0x007029c0]
int l_CallImmediate_007029c0(lua_State* L);
// src: EXE [0x00989328]
extern const char g_szCallImmediate_00989328[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989338]
extern const char g_szCount_00989338[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989340]
extern const char g_szDispatch_00989340[];
// src: GUESS (confidence: medium) [0x00711a00]
int l_Remove_00711a00(lua_State* L);
// src: EXE [0x0098934c]
extern const char g_szRemove_0098934c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989354]
extern const char g_szRemoveAll_00989354[];

// src: GUESS (confidence: medium) [0x0074a150]
void RegisterMethods_0074a150(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727fd0, 1);
    lua_setfield(L, -3, g_szAdd_0098931c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743ff0, 1);
    lua_setfield(L, -3, g_szCall_00989320);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007029c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989328);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989338);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989340);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711a00, 1);
    lua_setfield(L, -3, g_szRemove_0098934c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989354);
}
