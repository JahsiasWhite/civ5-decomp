#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732f50]
int l_Add_00732f50(lua_State* L);
// src: EXE [0x00991a64]
extern const char g_szAdd_00991a64[];
// src: GUESS (confidence: medium) [0x00708860]
int l_Call_00708860(lua_State* L);
// src: EXE [0x00991a68]
extern const char g_szCall_00991a68[];
// src: GUESS (confidence: medium) [0x007088b0]
int l_CallImmediate_007088b0(lua_State* L);
// src: EXE [0x00991a70]
extern const char g_szCallImmediate_00991a70[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991a80]
extern const char g_szCount_00991a80[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991a88]
extern const char g_szDispatch_00991a88[];
// src: GUESS (confidence: medium) [0x0071f560]
int l_Remove_0071f560(lua_State* L);
// src: EXE [0x00991a94]
extern const char g_szRemove_00991a94[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991a9c]
extern const char g_szRemoveAll_00991a9c[];

// src: GUESS (confidence: medium) [0x007432c0]
void RegisterMethods_007432c0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732f50, 1);
    lua_setfield(L, -3, g_szAdd_00991a64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708860, 1);
    lua_setfield(L, -3, g_szCall_00991a68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007088b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991a70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991a80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991a88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f560, 1);
    lua_setfield(L, -3, g_szRemove_00991a94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991a9c);
}
