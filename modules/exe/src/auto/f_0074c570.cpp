#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729f50]
int l_Add_00729f50(lua_State* L);
// src: EXE [0x0098ab64]
extern const char g_szAdd_0098ab64[];
// src: GUESS (confidence: medium) [0x00744bd0]
int l_Call_00744bd0(lua_State* L);
// src: EXE [0x0098ab68]
extern const char g_szCall_0098ab68[];
// src: GUESS (confidence: medium) [0x007036a0]
int l_CallImmediate_007036a0(lua_State* L);
// src: EXE [0x0098ab70]
extern const char g_szCallImmediate_0098ab70[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ab80]
extern const char g_szCount_0098ab80[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ab88]
extern const char g_szDispatch_0098ab88[];
// src: GUESS (confidence: medium) [0x00714160]
int l_Remove_00714160(lua_State* L);
// src: EXE [0x0098ab94]
extern const char g_szRemove_0098ab94[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ab9c]
extern const char g_szRemoveAll_0098ab9c[];

// src: GUESS (confidence: medium) [0x0074c570]
void RegisterMethods_0074c570(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729f50, 1);
    lua_setfield(L, -3, g_szAdd_0098ab64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744bd0, 1);
    lua_setfield(L, -3, g_szCall_0098ab68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007036a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ab70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ab80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ab88);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714160, 1);
    lua_setfield(L, -3, g_szRemove_0098ab94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ab9c);
}
