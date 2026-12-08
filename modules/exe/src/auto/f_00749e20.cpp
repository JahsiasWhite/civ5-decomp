#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727d90]
int l_Add_00727d90(lua_State* L);
// src: EXE [0x00989160]
extern const char g_szAdd_00989160[];
// src: GUESS (confidence: medium) [0x00743f50]
int l_Call_00743f50(lua_State* L);
// src: EXE [0x00989164]
extern const char g_szCall_00989164[];
// src: GUESS (confidence: medium) [0x00702900]
int l_CallImmediate_00702900(lua_State* L);
// src: EXE [0x0098916c]
extern const char g_szCallImmediate_0098916c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098917c]
extern const char g_szCount_0098917c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989184]
extern const char g_szDispatch_00989184[];
// src: GUESS (confidence: medium) [0x00711730]
int l_Remove_00711730(lua_State* L);
// src: EXE [0x00989190]
extern const char g_szRemove_00989190[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989198]
extern const char g_szRemoveAll_00989198[];

// src: GUESS (confidence: medium) [0x00749e20]
void RegisterMethods_00749e20(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727d90, 1);
    lua_setfield(L, -3, g_szAdd_00989160);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743f50, 1);
    lua_setfield(L, -3, g_szCall_00989164);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702900, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098916c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098917c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989184);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711730, 1);
    lua_setfield(L, -3, g_szRemove_00989190);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989198);
}
