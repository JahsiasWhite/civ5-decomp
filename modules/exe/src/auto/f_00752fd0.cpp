#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730c10]
int l_Add_00730c10(lua_State* L);
// src: EXE [0x0098ff38]
extern const char g_szAdd_0098ff38[];
// src: GUESS (confidence: medium) [0x00747490]
int l_Call_00747490(lua_State* L);
// src: EXE [0x0098ff3c]
extern const char g_szCall_0098ff3c[];
// src: GUESS (confidence: medium) [0x00706db0]
int l_CallImmediate_00706db0(lua_State* L);
// src: EXE [0x0098ff44]
extern const char g_szCallImmediate_0098ff44[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ff54]
extern const char g_szCount_0098ff54[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ff5c]
extern const char g_szDispatch_0098ff5c[];
// src: GUESS (confidence: medium) [0x0071c950]
int l_Remove_0071c950(lua_State* L);
// src: EXE [0x0098ff68]
extern const char g_szRemove_0098ff68[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ff70]
extern const char g_szRemoveAll_0098ff70[];

// src: GUESS (confidence: medium) [0x00752fd0]
void RegisterMethods_00752fd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730c10, 1);
    lua_setfield(L, -3, g_szAdd_0098ff38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747490, 1);
    lua_setfield(L, -3, g_szCall_0098ff3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706db0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ff44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ff54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ff5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c950, 1);
    lua_setfield(L, -3, g_szRemove_0098ff68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ff70);
}
